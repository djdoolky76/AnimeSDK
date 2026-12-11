#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/Polygon.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TILE_CSGMODULE_MESHCACHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC610FA0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int CSGModule_MeshCache_TypeDefinitionIndex = 13490;

	struct alignas(8) CSGModule_MeshCache
	{
		::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* polygons; // 0x10
		::System::Int32 referenceCount; // 0x18
		::System::Int32 meshInstanceID; // 0x1C

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CSGMODULE_MESHCACHE_DISPOSE_OFFSET))(this);
		}
	};
}
