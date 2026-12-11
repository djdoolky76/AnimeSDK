#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class DecalContents; }
namespace miHoYo::HYG::Tile { class TileBatchRendererGroup; }

#define MIHOYO_HYG_TILE_BAKEDDECALVARIATION_CLEARRUNTIMEDATA_OFFSET UNITYSDK_OFFSET(0xC4EFA70)
#define MIHOYO_HYG_TILE_BAKEDDECALVARIATION_INJECTRUNTIMEDATA_OFFSET UNITYSDK_OFFSET(0xC4EFB20)
#define MIHOYO_HYG_TILE_BAKEDDECALVARIATION__CTOR_OFFSET UNITYSDK_OFFSET(0xC4EFBD0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedDecalVariation_TypeDefinitionIndex = 1326;

	class BakedDecalVariation : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::DecalContents* contents; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TileBatchRendererGroup*>* brgs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDDECALVARIATION__CTOR_OFFSET))(this);
		}

		::System::Void ClearRuntimeData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDDECALVARIATION_CLEARRUNTIMEDATA_OFFSET))(this);
		}

		::System::Void InjectRuntimeData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDDECALVARIATION_INJECTRUNTIMEDATA_OFFSET))(this);
		}
	};
}
