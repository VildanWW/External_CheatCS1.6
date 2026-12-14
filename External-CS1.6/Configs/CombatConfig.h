#pragma once

#include <cstdint>
#include <array>

#include "ConfigTypes.h"

namespace External_Cheat {
	namespace Config {
		struct Combat {
			bool running = false;
			struct WeaponProfile {
				bool running = false;
				struct Legit {
					bool running = false;
					struct Aimbot {
						bool running = false;
						float fov = -1.0f;
						float smooth = -1.0f;
					} aimbot;

					struct TriggerBot {
						bool running = false;
						int delay = -1;
						std::array<bool, 20> hitBoxes = { false }; // 20 this is base for selection on body
					} triggerBot;

					struct RCS {
						bool running = false;
					} rcs;
				} legit;
			};

			std::array<WeaponProfile, static_cast<uint8_t>(WeaponCategory::Count)> weapons{};

			struct WeaponMisc {
				bool running = false;
				struct AutoPistol {
					bool running = false;
				} autoPistol;

				struct FastZoom {
					bool running = false;
				} fastZoom;
			} weaponMisc;
		};
	}
}