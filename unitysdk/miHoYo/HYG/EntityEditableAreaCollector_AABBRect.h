#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/EdgeDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_AABBRECT_DISABLEEXPANDABLE_OFFSET UNITYSDK_OFFSET(0xA73ACE0)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_AABBRECT_ENABLEEXPANDABLE_OFFSET UNITYSDK_OFFSET(0xA73AB80)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_AABBRECT_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xA73AD90)
#define MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_AABBRECT_ISDIRECTIONEXPANDABLE_OFFSET UNITYSDK_OFFSET(0xA73AC30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityEditableAreaCollector_AABBRect_TypeDefinitionIndex = 2815;

	struct alignas(4) EntityEditableAreaCollector_AABBRect
	{
		::miHoYo::HYG::Tile::TVector2Int min; // 0x10
		::miHoYo::HYG::Tile::TVector2Int max; // 0x18
		::System::Byte expandableDirection; // 0x20

		::miHoYo::HYG::Tile::TVector2Int get_size()
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_AABBRECT_GET_SIZE_OFFSET))(this);
		}

		::System::Boolean IsDirectionExpandable(::miHoYo::HYG::Tile::EdgeDirection BCE7ABB9696C7107)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_AABBRECT_ISDIRECTIONEXPANDABLE_OFFSET))(this, BCE7ABB9696C7107);
		}

		::System::Void EnableExpandable(::miHoYo::HYG::Tile::EdgeDirection BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_AABBRECT_ENABLEEXPANDABLE_OFFSET))(this, BCE7ABB9696C7107);
		}

		::System::Void DisableExpandable(::miHoYo::HYG::Tile::EdgeDirection BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYEDITABLEAREACOLLECTOR_AABBRECT_DISABLEEXPANDABLE_OFFSET))(this, BCE7ABB9696C7107);
		}
	};
}
