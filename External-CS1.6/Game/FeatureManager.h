#pragma once
#include <vector>
#include <memory>

namespace External_Cheat {
	namespace Features {
		class IBaseFeature;
	}
	namespace Core {
		class ProcessHandler;
		class GameDataBus;
	}
}

namespace External_Cheat {
	namespace Features {
		class FeatureManager {
		private:
			Core::ProcessHandler* processHandler = nullptr;
			Core::GameDataBus* gameDataBus = nullptr;

			std::vector<std::unique_ptr<IBaseFeature>> features;
		public:
			FeatureManager(Core::ProcessHandler* processHandler, Core::GameDataBus* gameDataBus);
			~FeatureManager();

			FeatureManager(const FeatureManager& other) = delete;
			FeatureManager& operator=(const FeatureManager& other) = delete;
			FeatureManager(FeatureManager&& other) = delete;
			FeatureManager& operator=(FeatureManager&& other) = delete;

			void UpdateLoop();
			void UpdateFastLoop();
		};
	}
}

