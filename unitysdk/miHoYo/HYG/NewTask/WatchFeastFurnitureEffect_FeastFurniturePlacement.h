#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int WatchFeastFurnitureEffect_FeastFurniturePlacement_TypeDefinitionIndex = 1525;

	struct alignas(4) WatchFeastFurnitureEffect_FeastFurniturePlacement
	{
		::UnityEngine::Vector3 position; // 0x10
		::UnityEngine::Quaternion rotation; // 0x1C
		::System::UInt32 configId; // 0x2C
		::System::Boolean hasGridTransform; // 0x30
		::System::Byte _padding0[0x7];
		::System::UInt64 planeEntityGUID; // 0x38
		::System::UInt32 planeID; // 0x40
		::System::Int32 cellX; // 0x44
		::System::Int32 cellY; // 0x48
		::System::Int32 dir; // 0x4C
	};
}
