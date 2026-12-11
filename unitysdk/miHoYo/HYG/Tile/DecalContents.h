#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class TileBatchRendererGroup; }
namespace miHoYo::HYG::Tile { class TilePrefab; }

#define MIHOYO_HYG_TILE_DECALCONTENTS_CLEAR_OFFSET UNITYSDK_OFFSET(0xD3961D0)
#define MIHOYO_HYG_TILE_DECALCONTENTS_COPY_OFFSET UNITYSDK_OFFSET(0xD397190)
#define MIHOYO_HYG_TILE_DECALCONTENTS_TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_OFFSET UNITYSDK_OFFSET(0xD3965A0)
#define MIHOYO_HYG_TILE_DECALCONTENTS__CTOR_OFFSET UNITYSDK_OFFSET(0xD396140)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int DecalContents_TypeDefinitionIndex = 18255;

	class DecalContents : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TilePrefab*>* prefabs; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TileBatchRendererGroup*>* brgs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_DECALCONTENTS__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_DECALCONTENTS_CLEAR_OFFSET))(this);
		}

		::System::Void TryConvertTilePrefabToTileBatchRendererGroup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_DECALCONTENTS_TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::DecalContents* Copy()
		{
			return ((::miHoYo::HYG::Tile::DecalContents*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_DECALCONTENTS_COPY_OFFSET))(this);
		}
	};
}
