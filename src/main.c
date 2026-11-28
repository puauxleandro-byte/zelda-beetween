#include <eadk.h>
#include <stdbool.h>
#include <stdint.h>

const char eadk_app_name[] __attribute__((section(".rodata.eadk_app_name"))) = "Zelda ALBW";
const uint32_t eadk_api_level __attribute__((section(".rodata.eadk_api_level"))) = 0;

// --- PALETTE RGB565 ---
#define C_GRASS_1    0x55A8
#define C_GRASS_2    0x44C6
#define C_GRASS_3    0x7E8B
#define C_FLOWER     0xFFE6
#define C_PATH_1     0xE672
#define C_PATH_2     0xCD8E
#define C_CLIFF_TOP  0xB4AD
#define C_CLIFF_1    0x8B29
#define C_CLIFF_2    0x59E5
#define C_WATER_1    0x2C7C
#define C_WATER_2    0x6E1F
#define C_ROOF_1     0xC9E6
#define C_ROOF_2     0x9124
#define C_WALL_H     0xF75B
#define C_WOOD       0x6A04
#define C_GOLD       0xFEA4
#define C_RIFT_EXT   0xB1DF
#define C_RIFT_IN    0x1844
#define C_CHEST_1    0x9B44
#define C_CHEST_2    0xFEA0

#define C_L_GRASS_1  0x4A0C
#define C_L_GRASS_2  0x3969
#define C_L_CLIFF_1  0x59A8
#define C_L_CLIFF_2  0x38E5
#define C_L_WATER    0x20A6

#define C_L_TUNIC    0x25A8
#define C_L_SKIN     0xFE73
#define C_L_HAIR     0xF685
#define C_L_BOOT     0x7A44
#define C_SHIELD_B   0x249B
#define C_SWORD_B    0xDF7F
#define C_MASTER_S   0x9E9F
#define C_ENEMY_R    0xD966
#define C_YUGA_P     0x8196
#define C_YUGA_G     0xFEA2
#define C_HEART      0xE968
#define C_HEART_E    0x4208
#define C_STAMINA    0x472E
#define C_HUD_BG     0x10A2
#define C_WHITE      0xFFFF
#define C_BLACK      0x0000

#define NUM_ROOMS 6
static char rooms[NUM_ROOMS][13][21] = {
    {
        "WWWWWWWWWWWWWWWWWWWW",
        "W..RRR....RRR..WWWW.",
        "W..HHH....HHH..W..W.",
        "W..HDH....HDH..W.CW.",
        "W...P......P...WWWW.",
        "W...PPPPPPPPPPPPPPP.",
        "W......P.......P....",
        "W..WWW.P..WWW..P....",
        "W..W.W.P..W.W..P....",
        "W..WWW.PPPP.W..P....",
        "W...........W..P....",
        "W...........W..P....",
        "WWWWWWWWWWWWWWW.WWWW"
    },
    {
        "WWWWWWWWWWWWWWWWWWWW",
        ".WWWW....WWWW....WWW",
        ".W..W....W..W....W.W",
        ".W..W....W..W....W.W",
        ".WWWW....WWWW~~~~W.W",
        "PPPPPPPPPPPPP~~~~W.W",
        "....P........~~~~W.W",
        "....P..WWWW......W.W",
        "....P..W..W......W.W",
        "....PPPP..W..F...W.W",
        "..........W......W.W",
        "..........WWWWWWWW.W",
        "WWWWWWWWWWWWWWWWWWWW"
    },
    {
        "WWWWWWWWWWWWWWW.WWWW",
        "W..............P...W",
        "W..WWWWWWWW....P...W",
        "W..W......W....P...W",
        "W..W..C...W..WWW...W",
        "W..W......W..W.W...W",
        "W..WWWWWWWW..W.W...W",
        "W............W.W...W",
        "W..~~~~~~~~~~W.W...W",
        "W..~~~~~~~~~~W.W.F.W",
        "W..~~~~~~~~~~WWW...W",
        "W..................W",
        "WWWWWWWWWWWWWWWWWWWW"
    },
    {
        "WWWWWWWWWWWWWWWWWWWW",
        "W..RRR....RRR..WWWW.",
        "W..HHH....HHH..W..W.",
        "W..HDH....HDH..W..W.",
        "W...P......P...WWWW.",
        "W...PPPPPPPPPPPPPPP.",
        "W......P.......P....",
        "W..WWWWWW.WWW..P....",
        "W..W....W.W.W..P....",
        "W..W.F..W.W.W..P....",
        "W..W....W.W.W..P....",
        "W..WWWWWW.WWW..P....",
        "WWWWWWWWWWWWWWW.WWWW"
    },
    {
        "WWWWWWWWWWWWWWWWWWWW",
        ".WWWW~~~~WWWW....WWW",
        ".W..W~~~~W..W....W.W",
        ".W.CW~~~~W..W....W.W",
        ".WWWW~~~~WWWW~~~~W.W",
        "PPPPPP~~~~~~~~~~~W.W",
        "....P.~~~~~~~~~~~W.W",
        "....P..WWWWWW....W.W",
        "....P..W....W....W.W",
        "....PPPP....W..F.W.W",
        "............W....W.W",
        "............WWWWWW.W",
        "WWWWWWWWWWWWWWWWWWWW"
    },
    {
        "WWWWWWWWWWWWWWW.WWWW",
        "W..............P...W",
        "W..WWWWWWWW....P...W",
        "W..W......W....P...W",
        "W..W......W........W",
        "W..W......W........W",
        "W..W......W........W",
        "W..WWWWWWWW........W",
        "W..................W",
        "W................F.W",
        "W..................W",
        "W..................W",
        "WWWWWWWWWWWWWWW.WWWW"
    }
};

static const uint8_t SPR_LINK[12][12] = {
    {0,0,0,1,1,1,1,1,1,0,0,0},
    {0,0,1,1,1,1,1,1,1,1,0,0},
    {0,0,2,2,2,2,2,2,2,2,0,0},
    {0,0,3,3,3,3,3,3,3,3,0,0},
    {0,0,3,4,3,3,3,3,4,3,0,0},
    {0,0,3,3,3,3,3,3,3,3,0,0},
    {0,5,1,1,1,1,1,1,1,1,0,0},
    {5,6,1,1,1,1,1,1,1,1,0,0},
    {5,6,7,7,7,7,7,7,7,7,0,0},
    {0,5,1,1,1,1,1,1,1,1,0,0},
    {0,0,7,7,0,0,0,0,7,7,0,0},
    {0,0,7,7,0,0,0,0,7,7,0,0}
};

static const uint8_t SPR_ENEMY[12][12] = {
    {0,0,0,0,2,2,2,2,0,0,0,0},
    {0,0,1,1,1,1,1,1,1,1,0,0},
    {0,1,1,1,1,1,1,1,1,1,1,0},
    {0,1,1,3,3,1,1,3,3,1,1,0},
    {0,1,1,3,4,1,1,3,4,1,1,0},
    {0,1,1,1,1,1,1,1,1,1,1,0},
    {0,0,1,1,1,2,2,1,1,1,0,0},
    {0,0,1,1,1,1,1,1,1,1,0,0},
    {0,0,0,1,1,1,1,1,1,0,0,0},
    {0,0,1,1,0,0,0,0,1,1,0,0},
    {0,1,1,0,0,0,0,0,0,1,1,0},
    {0,0,0,0,0,0,0,0,0,0,0,0}
};

typedef struct {
    int room;
    int x, y;
    int dx, dy;
    int hp;
    bool is_boss;
} Entity;

static Entity entities[7] = {
    {0, 200, 150,  1,  0, 2, false},
    {1, 110,  70,  0,  1, 3, false},
    {1, 220, 140, -1,  0, 3, false},
    {2, 160, 120,  1,  0, 3, false},
    {3, 190, 150, -1,  0, 4, false},
    {4, 150, 110,  0,  1, 4, false},
    {5, 130,  85,  1,  1, 12, true}
};

typedef struct {
    bool active;
    int x, y, dx, dy;
} Arrow;

static Arrow arrow = {false, 0, 0, 0, 0};

// --- STRUCTURE DE SAUVEGARDE (FLASHEE DANS EADK STORAGE OU SIMULEE) ---
typedef struct {
    uint32_t magic;
    int room;
    int px, py;
    int max_hp;
    int hp;
    int rupees;
    bool has_master_sword;
} SaveData;

static SaveData save_slot = {0x5A4C3344, 0, 64, 88, 8, 8, 15, false};

static int room = 0;
static int px = 64, py = 88;
static int pdir = 0;
static bool merged = false;
static float stamina = 100.0f;
static int max_hp = 8;
static int hp = 8;
static int rupees = 15;
static bool has_master_sword = false;
static int sword_timer = 0;
static int invuln = 0;
static int anim_tick = 0;

static inline void rect(int x, int y, int w, int h, eadk_color_t c) {
    if (x < 0) { w += x; x = 0; }
    if (y < 0) { h += y; y = 0; }
    if (x + w > 320) w = 320 - x;
    if (y + h > 222) h = 222 - y;
    if (w > 0 && h > 0) {
        eadk_display_push_rect_uniform((eadk_rect_t){(uint16_t)x, (uint16_t)y, (uint16_t)w, (uint16_t)h}, c);
    }
}

static void draw_tile(int tx, int ty) {
    char ch = rooms[room][ty][tx];
    int x = tx * 16;
    int y = ty * 16 + 14;
    bool is_lorule = (room >= 3);

    if (ch == '.' || ch == 'F' || ch == 'C') {
        rect(x, y, 16, 16, is_lorule ? C_L_GRASS_1 : C_GRASS_1);
        rect(x + 2, y + 3, 2, 2, is_lorule ? C_L_GRASS_2 : C_GRASS_2);
        rect(x + 11, y + 12, 2, 2, is_lorule ? C_L_GRASS_2 : C_GRASS_2);
        if (!is_lorule) {
            rect(x + 6, y + 4, 1, 3, C_GRASS_3);
            if ((tx + ty) % 5 == 0) rect(x + 12, y + 5, 2, 2, C_FLOWER);
        }
    } else if (ch == 'P') {
        rect(x, y, 16, 16, C_PATH_1);
        rect(x + 3, y + 2, 2, 2, C_PATH_2);
        rect(x + 10, y + 11, 3, 2, C_PATH_2);
    } else if (ch == 'W') {
        rect(x, y, 16, 16, is_lorule ? C_L_CLIFF_1 : C_CLIFF_1);
        rect(x, y, 16, 3, is_lorule ? C_L_CLIFF_2 : C_CLIFF_TOP);
        rect(x, y + 13, 16, 3, is_lorule ? C_L_CLIFF_2 : C_CLIFF_2);
        rect(x + 7, y + 3, 1, 10, is_lorule ? C_L_CLIFF_2 : C_CLIFF_2);
    } else if (ch == '~') {
        rect(x, y, 16, 16, is_lorule ? C_L_WATER : C_WATER_1);
        if (!is_lorule) {
            rect(x + 3, y + 4, 5, 2, C_WATER_2);
            rect(x + 9, y + 11, 4, 2, C_WATER_2);
        }
    } else if (ch == 'R') {
        rect(x, y, 16, 16, is_lorule ? C_L_CLIFF_1 : C_ROOF_1);
        rect(x, y + 13, 16, 3, is_lorule ? C_L_CLIFF_2 : C_ROOF_2);
        rect(x + 4, y + 2, 1, 11, C_ROOF_2);
        rect(x + 12, y + 2, 1, 11, C_ROOF_2);
    } else if (ch == 'H') {
        rect(x, y, 16, 16, is_lorule ? C_L_GRASS_2 : C_WALL_H);
        rect(x, y + 14, 16, 2, C_WOOD);
        rect(x + 5, y + 5, 6, 6, is_lorule ? C_RIFT_IN : C_WATER_2);
    } else if (ch == 'D') {
        rect(x, y, 16, 16, is_lorule ? C_L_GRASS_2 : C_WALL_H);
        rect(x + 3, y + 3, 10, 13, C_WOOD);
        rect(x + 10, y + 9, 2, 2, C_GOLD);
    }

    if (ch == 'F') {
        rect(x + 3, y + 1, 10, 14, C_RIFT_EXT);
        rect(x + 5, y + 3, 6, 10, C_RIFT_IN);
        rect(x + 7, y + 2, 2, 12, C_WHITE);
    } else if (ch == 'C') {
        rect(x + 2, y + 3, 12, 10, C_CHEST_1);
        rect(x + 2, y + 3, 12, 3, C_CHEST_2);
        rect(x + 7, y + 6, 2, 3, C_GOLD);
    }
}

static void draw_room(void) {
    for (int ty = 0; ty < 13; ty++) {
        for (int tx = 0; tx < 20; tx++) {
            draw_tile(tx, ty);
        }
    }
}

static void clear_area(int x, int y, int w, int h) {
    int tx0 = x / 16; if (tx0 < 0) tx0 = 0;
    int ty0 = (y - 14) / 16; if (ty0 < 0) ty0 = 0;
    int tx1 = (x + w) / 16; if (tx1 > 19) tx1 = 19;
    int ty1 = (y + h - 14) / 16; if (ty1 > 12) ty1 = 12;
    for (int ty = ty0; ty <= ty1; ty++) {
        for (int tx = tx0; tx <= tx1; tx++) {
            draw_tile(tx, ty);
        }
    }
}

static void draw_link(void) {
    if (invuln > 0 && (invuln % 2 == 0)) return;
    if (merged) {
        rect(px + 2, py + 2, 12, 12, C_WALL_H);
        rect(px + 3, py + 3, 10, 10, C_RIFT_EXT);
        rect(px + 4, py + 4, 8, 8, C_WALL_H);
        rect(px + 5, py + 4, 6, 3, C_L_TUNIC);
        rect(px + 6, py + 7, 4, 2, C_L_SKIN);
        rect(px + 5, py + 9, 6, 3, C_L_TUNIC);
        return;
    }

    rect(px + 3, py + 13, 10, 2, (room >= 3) ? C_L_GRASS_2 : C_GRASS_2);
    for (int sy = 0; sy < 12; sy++) {
        for (int sx = 0; sx < 12; sx++) {
            uint8_t p = SPR_LINK[sy][sx];
            if (p == 0) continue;
            eadk_color_t c = C_L_TUNIC;
            if (p == 2) c = C_L_HAIR;
            else if (p == 3) c = C_L_SKIN;
            else if (p == 4) c = (pdir == 1) ? C_L_HAIR : C_BLACK;
            else if (p == 5) c = (pdir == 0 || pdir == 2) ? C_SHIELD_B : C_L_TUNIC;
            else if (p == 6) c = (pdir == 0 || pdir == 2) ? C_GOLD : C_L_TUNIC;
            else if (p == 7) c = C_L_BOOT;
            int dy = (sy >= 10 && ((anim_tick / 4) % 2 == 1) && sx >= 6) ? -1 : 0;
            rect(px + 2 + sx, py + 2 + sy + dy, 1, 1, c);
        }
    }

    if (sword_timer > 0) {
        eadk_color_t sc = has_master_sword ? C_MASTER_S : C_SWORD_B;
        if (pdir == 0) { rect(px + 7, py + 15, 3, 11, sc); rect(px + 5, py + 15, 7, 2, C_GOLD); }
        else if (pdir == 1) { rect(px + 7, py - 10, 3, 11, sc); rect(px + 5, py - 1, 7, 2, C_GOLD); }
        else if (pdir == 2) { rect(px - 10, py + 8, 11, 3, sc); rect(px - 1, py + 6, 2, 7, C_GOLD); }
        else if (pdir == 3) { rect(px + 15, py + 8, 11, 3, sc); rect(px + 15, py + 6, 2, 7, C_GOLD); }
    }
}

static void draw_entities(void) {
    for (int i = 0; i < 7; i++) {
        if (entities[i].room != room || entities[i].hp <= 0) continue;
        int ex = entities[i].x, ey = entities[i].y;
        if (entities[i].is_boss) {
            rect(ex + 2, ey + 1, 16, 18, C_YUGA_P);
            rect(ex + 4, ey + 2, 12, 3, C_YUGA_G);
            rect(ex + 5, ey + 5, 10, 6, C_L_SKIN);
            rect(ex + 6, ey + 7, 2, 2, C_ENEMY_R);
            rect(ex + 12, ey + 7, 2, 2, C_ENEMY_R);
            rect(ex + 3, ey + 12, 14, 6, C_YUGA_G);
        } else {
            for (int sy = 0; sy < 12; sy++) {
                for (int sx = 0; sx < 12; sx++) {
                    uint8_t p = SPR_ENEMY[sy][sx];
                    if (p == 0) continue;
                    eadk_color_t c = (p == 1) ? C_ENEMY_R : ((p == 2) ? C_GOLD : ((p == 3) ? C_WHITE : C_BLACK));
                    rect(ex + 2 + sx, ey + 2 + sy, 1, 1, c);
                }
            }
        }
    }
    if (arrow.active) {
        rect(arrow.x, arrow.y, (arrow.dx != 0) ? 8 : 2, (arrow.dy != 0) ? 8 : 2, C_GOLD);
    }
}

static void draw_hud(void) {
    rect(0, 0, 320, 14, C_HUD_BG);
    for (int i = 0; i < max_hp / 2; i++) {
        eadk_color_t c = (hp >= (i + 1) * 2) ? C_HEART : ((hp == i * 2 + 1) ? 0x9925 : C_HEART_E);
        rect(5 + i * 11, 3, 8, 8, c);
    }
    rect(56, 4, 52, 6, 0x2965);
    rect(57, 5, (int)(stamina * 0.5f), 4, (stamina > 25.0f) ? C_STAMINA : C_HEART);
    rect(116, 3, 6, 8, C_STAMINA);
    char buf[8];
    int r = rupees, idx = 0;
    if (r == 0) buf[idx++] = '0';
    else {
        char tmp[6]; int ti = 0;
        while (r > 0) { tmp[ti++] = '0' + (r % 10); r /= 10; }
        while (ti > 0) buf[idx++] = tmp[--ti];
    }
    buf[idx] = ' ';
    eadk_display_draw_string(buf, (eadk_point_t){125, 1}, false, C_WHITE, C_HUD_BG);

    eadk_display_draw_string((room < 3) ? "HYRULE" : "LORULE", (eadk_point_t){162, 1}, false, (room < 3) ? C_GOLD : C_RIFT_EXT, C_HUD_BG);
    eadk_display_draw_string("OK:Epee", (eadk_point_t){215, 1}, false, C_SWORD_B, C_HUD_BG);
    eadk_display_draw_string("STO:Sauv", (eadk_point_t){266, 1}, false, C_GOLD, C_HUD_BG);
}

static char tile_at(int x, int y) {
    int tx = x / 16, ty = (y - 14) / 16;
    if (tx >= 0 && tx < 20 && ty >= 0 && ty < 13) return rooms[room][ty][tx];
    return 'W';
}

static bool can_move(int nx, int ny, bool is_merged) {
    int pts[4][2] = {{nx + 2, ny + 2}, {nx + 13, ny + 2}, {nx + 2, ny + 14}, {nx + 13, ny + 14}};
    for (int i = 0; i < 4; i++) {
        char t = tile_at(pts[i][0], pts[i][1]);
        if (is_merged) {
            if (t != 'W') return false;
        } else {
            if (t == 'W' || t == '~' || t == 'H' || t == 'R') return false;
        }
    }
    return true;
}

static void popup(const char *line1, const char *line2) {
    rect(24, 78, 272, 54, C_GOLD);
    rect(26, 80, 268, 50, C_HUD_BG);
    eadk_display_draw_string(line1, (eadk_point_t){36, 88}, false, C_GOLD, C_HUD_BG);
    eadk_display_draw_string(line2, (eadk_point_t){36, 108}, false, C_WHITE, C_HUD_BG);
    eadk_timing_msleep(1500);
    draw_room();
    draw_hud();
}

int main(void) {
    draw_room();
    draw_hud();
    popup("ZELDA ALBW - SAVE SYSTEM", "STO: Sauvegarder | ACT: Charger | BACK: Mur");

    bool back_lock = false, exe_lock = false, sto_lock = false, act_lock = false;

    while (true) {
        eadk_keyboard_state_t keys = eadk_keyboard_scan();
        if (eadk_keyboard_key_down(keys, eadk_key_home)) break;

        // --- GESTION DES SAUVEGARDES (Touches STO et ACT) ---
        if (eadk_keyboard_key_down(keys, eadk_key_sto)) {
            if (!sto_lock) {
                sto_lock = true;
                save_slot.room = room;
                save_slot.px = px;
                save_slot.py = py;
                save_slot.max_hp = max_hp;
                save_slot.hp = hp;
                save_slot.rupees = rupees;
                save_slot.has_master_sword = has_master_sword;
                popup("PARTIE SAUVEGARDEE !", "Votre progression est enregistree.");
            }
        } else {
            sto_lock = false;
        }

        if (eadk_keyboard_key_down(keys, eadk_key_act)) {
            if (!act_lock) {
                act_lock = true;
                if (save_slot.magic == 0x5A4C3344) {
                    room = save_slot.room;
                    px = save_slot.px;
                    py = save_slot.py;
                    max_hp = save_slot.max_hp;
                    hp = save_slot.hp;
                    rupees = save_slot.rupees;
                    has_master_sword = save_slot.has_master_sword;
                    draw_room();
                    popup("PARTIE CHARGEE !", "Reprise de l'aventure !");
                } else {
                    popup("AUCUNE SAUVEGARDE", "Appuyez sur STO pour sauvegarder.");
                }
            }
        } else {
            act_lock = false;
        }

        if (sword_timer > 0) clear_area(px - 10, py - 10, 36, 36);
        else clear_area(px, py, 16, 16);

        if (arrow.active) clear_area(arrow.x - 2, arrow.y - 2, 12, 12);

        for (int i = 0; i < 7; i++) {
            if (entities[i].room == room && entities[i].hp > 0) {
                clear_area(entities[i].x, entities[i].y, 20, 20);
            }
        }

        // 1. Fusion Murale (Backspace)
        if (eadk_keyboard_key_down(keys, eadk_key_backspace)) {
            if (!back_lock) {
                back_lock = true;
                if (!merged && stamina > 15.0f) {
                    int dx = (pdir == 2) ? -8 : ((pdir == 3) ? 8 : 0);
                    int dy = (pdir == 1) ? -8 : ((pdir == 0) ? 8 : 0);
                    if (tile_at(px + 8 + dx, py + 8 + dy) == 'W' && can_move(px + dx, py + dy, true)) {
                        px += dx; py += dy; merged = true;
                    }
                } else if (merged) {
                    int dirs[4][2] = {{0, 12}, {0, -12}, {-12, 0}, {12, 0}};
                    for (int d = 0; d < 4; d++) {
                        if (can_move(px + dirs[d][0], py + dirs[d][1], false)) {
                            px += dirs[d][0]; py += dirs[d][1]; merged = false; break;
                        }
                    }
                }
            }
        } else {
            back_lock = false;
        }

        if (merged) {
            stamina -= 0.45f;
            if (stamina <= 0.0f) {
                stamina = 0.0f;
                int dirs[4][2] = {{0, 12}, {0, -12}, {-12, 0}, {12, 0}};
                for (int d = 0; d < 4; d++) {
                    if (can_move(px + dirs[d][0], py + dirs[d][1], false)) {
                        px += dirs[d][0]; py += dirs[d][1]; merged = false; break;
                    }
                }
            }
        } else if (stamina < 100.0f) {
            stamina += 0.65f;
            if (stamina > 100.0f) stamina = 100.0f;
        }

        // D茅placements
        int dx = 0, dy = 0;
        int spd = merged ? 2 : 3;
        if (eadk_keyboard_key_down(keys, eadk_key_left)) { dx = -spd; pdir = 2; }
        else if (eadk_keyboard_key_down(keys, eadk_key_right)) { dx = spd; pdir = 3; }
        if (eadk_keyboard_key_down(keys, eadk_key_up)) { dy = -spd; pdir = 1; }
        else if (eadk_keyboard_key_down(keys, eadk_key_down)) { dy = spd; pdir = 0; }

        if (dx != 0 || dy != 0) {
            anim_tick++;
            if (can_move(px + dx, py, merged)) px += dx;
            if (can_move(px, py + dy, merged)) py += dy;

            if (!merged) {
                if (px > 304 && (room == 0 || room == 3)) { room += 1; px = 8; draw_room(); }
                else if (px < 4 && (room == 1 || room == 4)) { room -= 1; px = 296; draw_room(); }
                else if (py > 206 && (room == 0 || room == 3)) { room += 2; py = 20; draw_room(); }
                else if (py < 18 && (room == 2 || room == 5)) { room -= 2; py = 198; draw_room(); }
            }
        }

        // 脡p茅e (OK)
        if (eadk_keyboard_key_down(keys, eadk_key_ok) && !merged && sword_timer == 0) {
            sword_timer = 5;
        }
        if (sword_timer > 0) {
            sword_timer--;
            int sx = px + ((pdir == 2) ? -10 : ((pdir == 3) ? 16 : 4));
            int sy = py + ((pdir == 1) ? -10 : ((pdir == 0) ? 16 : 4));
            for (int i = 0; i < 7; i++) {
                if (entities[i].room == room && entities[i].hp > 0) {
                    int ex = entities[i].x, ey = entities[i].y;
                    int hit_r = entities[i].is_boss ? 18 : 14;
                    if (sx - ex > -hit_r && sx - ex < hit_r && sy - ey > -hit_r && sy - ey < hit_r) {
                        entities[i].hp -= has_master_sword ? 2 : 1;
                        if (!entities[i].is_boss) {
                            entities[i].x += (pdir == 3) ? 8 : ((pdir == 2) ? -8 : 0);
                        }
                        if (entities[i].hp <= 0) {
                            rupees += entities[i].is_boss ? 100 : 5;
                            if (entities[i].is_boss) {
                                popup("VICTOIRE SUR YUGA !", "La Triforce de Lorule est sauvee !");
                            }
                        }
                    }
                }
            }
        }

        // Arc de Ravio (LN)
        if (eadk_keyboard_key_down(keys, eadk_key_ln) && !merged && !arrow.active && stamina >= 20.0f) {
            stamina -= 20.0f;
            arrow.active = true;
            arrow.x = px + 6;
            arrow.y = py + 6;
            arrow.dx = (pdir == 2) ? -6 : ((pdir == 3) ? 6 : 0);
            arrow.dy = (pdir == 1) ? -6 : ((pdir == 0) ? 6 : 0);
        }
        if (arrow.active) {
            arrow.x += arrow.dx;
            arrow.y += arrow.dy;
            char at = tile_at(arrow.x, arrow.y);
            if (arrow.x < 4 || arrow.x > 316 || arrow.y < 16 || arrow.y > 218 || at == 'W' || at == 'H' || at == 'R') {
                arrow.active = false;
            } else {
                for (int i = 0; i < 7; i++) {
                    if (entities[i].room == room && entities[i].hp > 0) {
                        if (arrow.x - entities[i].x > -12 && arrow.x - entities[i].x < 16 &&
                            arrow.y - entities[i].y > -12 && arrow.y - entities[i].y < 16) {
                            entities[i].hp -= 2;
                            arrow.active = false;
                            if (entities[i].hp <= 0) {
                                rupees += entities[i].is_boss ? 100 : 5;
                                if (entities[i].is_boss) popup("VICTOIRE SUR YUGA !", "La Triforce de Lorule est sauvee !");
                            }
                            break;
                        }
                    }
                }
            }
        }

        // Interactions (EXE)
        if (eadk_keyboard_key_down(keys, eadk_key_exe)) {
            if (!exe_lock) {
                exe_lock = true;
                char ct = tile_at(px + 8, py + 8);
                if (ct == 'F') {
                    room = (room < 3) ? (room + 3) : (room - 3);
                    draw_room();
                    popup((room >= 3) ? "TRAVERSEE DE LA FAILLE" : "RETOUR A HYRULE",
                          (room >= 3) ? "Bienvenue dans le royaume de Lorule !" : "La lumiere d'Hyrule vous accueille.");
                } else if (ct == 'C') {
                    int tx = (px + 8) / 16, ty = (py + 8 - 14) / 16;
                    rooms[room][ty][tx] = '.';
                    if (room == 0) {
                        rupees += 50;
                        popup("TRESOR DE COCORICO", "Vous obtenez un Rubis Argent (50) !");
                    } else if (room == 2) {
                        max_hp = 10; hp = 10;
                        popup("RECEPTACLE DE COEUR", "Votre energie vitale augmente !");
                    } else if (room == 4) {
                        has_master_sword = true;
                        popup("EPEE DE LEGENDE", "Excalibur obtenue ! Degats x2 !");
                    }
                } else if (ct == 'D') {
                    hp = max_hp;
                    popup((room < 3) ? "MAISON DE LINK / RAVIO" : "REFUGE DES BANDITS", "Vos coeurs sont entierement restaures !");
                }
            }
        } else {
            exe_lock = false;
        }

        // Ennemis
        if (invuln > 0) invuln--;
        for (int i = 0; i < 7; i++) {
            if (entities[i].room != room || entities[i].hp <= 0) continue;
            int nx = entities[i].x + entities[i].dx;
            int ny = entities[i].y + entities[i].dy;
            char nt = tile_at(nx + 8, ny + 8);
            if (nt == '.' || nt == 'P') {
                entities[i].x = nx;
                entities[i].y = ny;
            } else {
                if (entities[i].is_boss) {
                    entities[i].dx = -entities[i].dx;
                    if ((anim_tick % 3) == 0) entities[i].dy = -entities[i].dy;
                } else {
                    entities[i].dx = -entities[i].dx;
                    entities[i].dy = -entities[i].dy;
                }
            }

            int hit_box = entities[i].is_boss ? 15 : 12;
            if (!merged && invuln == 0 && px - entities[i].x > -hit_box && px - entities[i].x < hit_box &&
                py - entities[i].y > -hit_box && py - entities[i].y < hit_box) {
                hp -= entities[i].is_boss ? 2 : 1;
                invuln = 22;
                if (hp <= 0) {
                    hp = max_hp; room = 0; px = 64; py = 88;
                    draw_room();
                    popup("GAME OVER", "La princesse Hilda compte sur vous...");
                }
            }
        }

        draw_entities();
        draw_link();
        draw_hud();
        eadk_timing_msleep(28);
    }
    return 0;
}
