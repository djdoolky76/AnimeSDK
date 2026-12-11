#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraManager_CameraStackClearReason_TypeDefinitionIndex = 1668;

	enum class HYGCameraManager_CameraStackClearReason : ::System::Int32
	{
		Unknown = 0,
		LightReconnection = 1,
		ScenePrepare = 2,
		SceneDeactivate = 3,
		ResetPlayerCamera = 4,
		EditorOrGM = 5,
	};
}
