#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int EGenericGroupCreateFailReason_TypeDefinitionIndex = 57598;

	enum class EGenericGroupCreateFailReason : ::System::Int32
	{
		GroupLoadSkipped = 8,
		InMultiplayerMode = 6,
		SceneNotReady = 5,
		None = 0,
		AlreadyExists = 4,
		FullCleanupInProgress = 7,
		NotGenericType = 1,
		NotInCurrentFloor = 3,
		SuiteVersionNotV1 = 2,
	};
}
