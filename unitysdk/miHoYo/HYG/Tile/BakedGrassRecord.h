#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/Tile/BakedGrassRecordKey.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedGrassRecord_TypeDefinitionIndex = 16622;

	struct alignas(4) BakedGrassRecord
	{
		::miHoYo::HYG::Tile::BakedGrassRecordKey key; // 0x10
		::System::Int32 bakedGrassDataOffset; // 0x24
		::System::Int32 numClusters; // 0x28
		::UnityEngine::Bounds meshBounds; // 0x2C
	};
}
