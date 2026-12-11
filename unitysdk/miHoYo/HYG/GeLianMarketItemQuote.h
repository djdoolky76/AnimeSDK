#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_GELIANMARKETITEMQUOTE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD9B430)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GeLianMarketItemQuote_TypeDefinitionIndex = 5136;

	class GeLianMarketItemQuote : public ::System::Object
	{
	public:
		::System::Int32 DisplayTrendPercent; // 0x10
		::System::Int32 TrendState; // 0x14
		::System::Int32 SeasonPrice; // 0x18
		::System::Int32 RawMultiplier; // 0x1C
		::System::Int32 FinalPrice; // 0x20
		::System::Boolean IsUp; // 0x24
		::System::Byte _padding0[0x3];
		::System::Int32 DisplayMultiplier; // 0x28
		::System::Int32 ConfigId; // 0x2C
		::System::Int32 OffSeasonPrice; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GELIANMARKETITEMQUOTE__CTOR_OFFSET))(this);
		}
	};
}
