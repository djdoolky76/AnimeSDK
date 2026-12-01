#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int CameraDelayMoveMode_TypeDefinitionIndex = 72282;

	enum class CameraDelayMoveMode : ::System::Int32
	{
		MovementRotate = 2,
		SwitchAvatar = 20,
		HexOrbitDefault = 12,
		LockOnDirect = 4,
		None = -1,
		AnyCamera = 99,
		HighSpeedAttackDirect = 1,
		OrbitDefault = 0,
		LowSpeedAttack = 25,
		HexMovementRotate = 11,
		DragDirect = 3,
		AimMode = 5,
	};
}
