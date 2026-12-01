#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int OffMeshLinkMoveMethod_TypeDefinitionIndex = 71633;

enum class OffMeshLinkMoveMethod : ::System::Int32
{
	Teleport = 0,
	Curve = 3,
	Parabola = 2,
	NormalSpeed = 1,
};
