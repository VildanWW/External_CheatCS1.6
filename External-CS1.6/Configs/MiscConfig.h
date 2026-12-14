#pragma once

namespace External_Cheat {
	namespace Config {
		struct Misc {
			bool running = false;
			struct Hud {
				bool running = false;
				struct Radar {
					bool running = false;
				} radar;

				struct Logs {
					bool running = false;
				} logs;
			} hud;

			struct Indicators {
				bool running = false;
				struct CrossHair {
					bool running = false;
				} crossHair;
			} indicators;

			struct Windows {
				bool running = false;
				struct BombTimer {
					bool running = false;
				} bombTimer;

				struct TeamYourDamage {
					bool running = false;
				} teamYourDamage;
			} windows;

			struct HitEffects {
				bool running = false;
				struct HitSound {
					bool running = false;
				} hitSound;

				struct HitMarker {
					bool running = false;
				} hitMarker;
			} hitEffects;

			struct Grenades {
				bool running = false;
				struct Prediction {
					bool running = false;
				} prediction;

				struct ProximityWarning {
					bool running = false;
				} proximityWarning;
			} grenades;

			struct AutoBuy {
				bool running = false;
				struct Primary {
					bool running = false;
				} primary;

				struct Secondary {
					bool running = false;
				} secondary;

				struct Armor {
					bool running = false;
				} armor;

				struct Utility {
					bool running = false;
				} utility;

				struct Equipment {
					bool running = false;
				} equipment;
			} autoBuy;

			struct Menu {
				bool running = false;
				struct MenuKey {
					bool running = false;
				} menuKey;

				struct AccentColor {
					bool running = false;
				} accentColor;

				struct WaterMark {
					bool running = false;
				} waterMark;

				struct KeyBindList {
					bool running = false;
				} keyBindList;

				struct ConfigPushPop {
					bool running = false;
				} configPushPop;
			} menu;
		};
	}
}