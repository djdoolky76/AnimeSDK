#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TILE_TERRAINTILECONFIGDATATEMPLATE_AFB5227288966967_EF7474FC3E77FAF3_OFFSET UNITYSDK_OFFSET(0xB5BDC00)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TerrainTileConfigDataTemplate_AFB5227288966967_TypeDefinitionIndex = 8058;

	struct alignas(8) TerrainTileConfigDataTemplate_AFB5227288966967
	{
		::System::String* F02C1965757D3A14; // 0x10
		::System::Int32 F27BF6AC18F5833B; // 0x18
		::System::Int32 EDC0EC3EC2A32743; // 0x1C
		::System::Collections::Generic::List_1<::System::Object*>* E0BBC1804CDFABCF; // 0x20
		::System::String* A7FC6B217AC59346; // 0x28

		::System::Void EF7474FC3E77FAF3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TERRAINTILECONFIGDATATEMPLATE_AFB5227288966967_EF7474FC3E77FAF3_OFFSET))(this);
		}
	};
}
