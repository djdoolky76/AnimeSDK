#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class MiHoYoLodLoader; }

namespace miHoYo::HYG::HLOD
{
	inline static constexpr unsigned int TileSourceMap_Entry_TypeDefinitionIndex = 17680;

	struct alignas(8) TileSourceMap_Entry
	{
		::System::UInt64 fileId; // 0x10
		::UnityEngine::MiHoYoLodLoader* loader; // 0x18
		::UnityEngine::Vector3 bakedWorldCenter; // 0x20
		::System::Single bakedWorldExtent; // 0x2C
		::System::Boolean hasBakedBounds; // 0x30
	};
}
