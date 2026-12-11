#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_CROPENTRYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAAAE4F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CropEntryData_TypeDefinitionIndex = 4020;

	class CropEntryData : public ::System::Object
	{
	public:
		::System::Int32 DisplayMultiplier; // 0x10
		::System::Int32 Tag; // 0x14
		::System::Int32 RawMultiplier; // 0x18
		::System::Int32 FinalPrice; // 0x1C
		::System::Int32 TrendState; // 0x20
		::System::Int32 SeasonPrice; // 0x24
		::System::Int32 DisplayTrendPercent; // 0x28
		::System::Int32 OffSeasonPrice; // 0x2C
		::System::Int32 ConfigId; // 0x30
		::System::Boolean IsUp; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CROPENTRYDATA__CTOR_OFFSET))(this);
		}
	};
}
