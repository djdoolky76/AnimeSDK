#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_ENTITIES_TABLETOPHANDBRIEFENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xAC616A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TabletopHandBriefEntry_TypeDefinitionIndex = 4688;

	struct alignas(4) TabletopHandBriefEntry
	{
		::System::UInt32 Uid; // 0x10
		::System::UInt32 HandCardNum; // 0x14

		::System::Void _ctor(::System::UInt32 AADD0D3A1538740E, ::System::UInt32 E9A3069EA87A12C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TABLETOPHANDBRIEFENTRY__CTOR_OFFSET))(this, AADD0D3A1538740E, E9A3069EA87A12C7);
		}
	};
}
