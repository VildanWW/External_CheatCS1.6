#pragma once

#include "ConfigTypes.h"

namespace External_Cheat {
	namespace Config {
		struct Visuals {
			bool running = false;

			struct Player {
				bool running = false;

				struct Box {
					bool running = false;
					BoxType type = BoxType::Box2D;
				} box;

				struct Name {
					bool running = false;
				} name;

				struct HealthBar {
					bool running = false;
				} healthBar;

				struct ArmorBar {
					bool running = false;
				} armorBar;

				struct Snaplines {
					bool running = false;
				} snaplines;

				struct OffscreenArrows {
					bool running = false;
				} offScreenArrows;

				struct SoundEsp {
					bool running = false;
				} soundEsp; 

				struct Flags {
					bool running = false;
					bool reloading = false;
					bool defusing = false;
				} flags;

				struct EspPreview {
					bool running = false;
				} espPreview;
			} player;

			struct World {
				bool running = false;

				struct DroppedWeapons {
					bool running = false;
				} droppedWeapons;
				struct PlantedC4 {
					bool running = true;
				} plantedC4;

				struct Projectiles {
					bool running = true;
				} projectiles;

				struct NoFlash {
					bool running = true;
				} noFlash;

				struct NoSmoke {
					bool running = true;
				} noSmoke;

				struct NoVisualRecoil {
					bool running = false;
				} noVisualRecoil;
			} world;

			struct View {
				bool running = false;

				struct FovChanger {
					bool running = false;
					float fovChanger = -1.0f;
				} fovChanger;
				struct SniperCrosshair {
					bool running = false;
				} sniperCrosshair;

				struct RecoilCrosshair {
					bool running = false;
				} recoilCrosshair;
			};
		};
	}
}
