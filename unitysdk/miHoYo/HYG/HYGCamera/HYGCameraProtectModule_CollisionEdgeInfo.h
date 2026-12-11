#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraProtectModule_CollisionEdgeInfo_TypeDefinitionIndex = 17422;

	struct alignas(4) HYGCameraProtectModule_CollisionEdgeInfo
	{
		::System::Single angleFromCenter; // 0x10
		::System::Single collisionDistance; // 0x14
		::UnityEngine::Vector3 collisionPoint; // 0x18
		::System::Boolean hasCollision; // 0x24
		::System::Byte _padding0[0x3];
		::System::Single angleDampVelocity; // 0x28
		::System::Single distanceDampVelocity; // 0x2C
	};
}
