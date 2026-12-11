#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/EdgeDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

#define MIHOYO_HYG_INLANDTILECOLLECTOR_AABBRECT_DISABLEEXPANDABLE_OFFSET UNITYSDK_OFFSET(0xAA35A00)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_AABBRECT_ENABLEEXPANDABLE_OFFSET UNITYSDK_OFFSET(0xAA358A0)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_AABBRECT_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xAA38840)
#define MIHOYO_HYG_INLANDTILECOLLECTOR_AABBRECT_ISDIRECTIONEXPANDABLE_OFFSET UNITYSDK_OFFSET(0xAA35950)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int InlandTileCollector_AABBRect_TypeDefinitionIndex = 3802;

	struct alignas(4) InlandTileCollector_AABBRect
	{
		::miHoYo::HYG::Tile::TVector2Int min; // 0x10
		::miHoYo::HYG::Tile::TVector2Int max; // 0x18
		::System::Byte expandableDirection; // 0x20

		::miHoYo::HYG::Tile::TVector2Int get_size()
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_AABBRECT_GET_SIZE_OFFSET))(this);
		}

		::System::Boolean IsDirectionExpandable(::miHoYo::HYG::Tile::EdgeDirection BCE7ABB9696C7107)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_AABBRECT_ISDIRECTIONEXPANDABLE_OFFSET))(this, BCE7ABB9696C7107);
		}

		::System::Void EnableExpandable(::miHoYo::HYG::Tile::EdgeDirection BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_AABBRECT_ENABLEEXPANDABLE_OFFSET))(this, BCE7ABB9696C7107);
		}

		::System::Void DisableExpandable(::miHoYo::HYG::Tile::EdgeDirection BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INLANDTILECOLLECTOR_AABBRECT_DISABLEEXPANDABLE_OFFSET))(this, BCE7ABB9696C7107);
		}
	};
}
