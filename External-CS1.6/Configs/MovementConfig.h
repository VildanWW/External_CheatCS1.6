#pragma once

namespace External_Cheat {
	namespace Config {
		struct Movement {
			bool running = false;

			struct Jumping {
				bool running = false;

				struct BunnyHop {
					bool running = false;
				} bunnyHop;

				struct AutoStrafe {
					bool running = false;
				} autoStrafe;

				struct GroundStrafe {
					bool running = false;
				} groundStrafe;

				struct AutoDuck {
					bool running = false;
				} autoDuck;
			} jumping;

			struct Control {
				bool running = false;

				struct FastStop {
					bool running = false;
				} fastStop;

				struct AutoPeek {
					bool running = false;
				} autoPeek;
			} control;
		};
	}
}