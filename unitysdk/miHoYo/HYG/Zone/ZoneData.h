#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/ZoneTag.h"

namespace System { class String; }

#define MIHOYO_HYG_ZONE_ZONEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD13DFE0)

namespace miHoYo::HYG::Zone
{
	inline static constexpr unsigned int ZoneData_TypeDefinitionIndex = 17407;

	class ZoneData : public ::System::Object
	{
	public:
		::System::String* desc; // 0x10
		::System::UInt32 id; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::UGC::ZoneTag tag; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONEDATA__CTOR_OFFSET))(this);
		}
	};
}
