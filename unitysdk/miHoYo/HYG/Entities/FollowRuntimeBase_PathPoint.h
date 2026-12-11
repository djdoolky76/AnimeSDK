#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FollowRuntimeBase_PathPoint_TypeDefinitionIndex = 4175;

	struct alignas(4) FollowRuntimeBase_PathPoint
	{
		::UnityEngine::Vector3 pos; // 0x10
		::UnityEngine::Quaternion rot; // 0x1C
		::System::Single totalDist; // 0x2C
		::System::UInt32 groundSegmentId; // 0x30
	};
}
