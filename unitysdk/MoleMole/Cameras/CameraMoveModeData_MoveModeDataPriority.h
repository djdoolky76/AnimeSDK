#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int CameraMoveModeData_MoveModeDataPriority_TypeDefinitionIndex = 96025;

	enum class CameraMoveModeData_MoveModeDataPriority : ::System::Byte
	{
		NormalData = 10,
		Default = 1,
		AimMode = 200,
		SwitchAvatarOrbital = 98,
		DragOrbital = 100,
		MovePlatformOrbital = 80,
		MidPriorityData = 99,
		LockTargetOrbital = 97,
		HighPriorityData = 225,
	};
}
