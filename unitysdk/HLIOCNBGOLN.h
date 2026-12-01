#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int HLIOCNBGOLN_TypeDefinitionIndex = 68338;

enum class HLIOCNBGOLN : ::System::Int32
{
	OnControllableObjectCameraMoveStart = 2,
	OnEnterControllableObject = 0,
	OnExitControllableObject = 1,
	OnControllableObjectCameraBackAvatarMoveEnd = 4,
	OnControllableTryExit = 6,
	OnControllableObjectCameraBackAvatarMoveStart = 5,
	OnControllableObjectCameraMoveEnd = 3,
};
