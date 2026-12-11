#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"

#define MIHOYO_HYG_ENTRYGRADE__CTOR_OFFSET UNITYSDK_OFFSET(0xA20B800)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntryGrade_TypeDefinitionIndex = 24206;

	class EntryGrade : public ::System::Object
	{
	public:
		::miHoYo::HYG::ESettingEntryType type; // 0x10
		::System::Int32 grade; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTRYGRADE__CTOR_OFFSET))(this);
		}
	};
}
