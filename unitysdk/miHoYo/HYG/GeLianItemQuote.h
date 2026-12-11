#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_GELIANITEMQUOTE__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB42C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GeLianItemQuote_TypeDefinitionIndex = 15953;

	class GeLianItemQuote : public ::System::Object
	{
	public:
		::System::String* MatchedTag; // 0x10
		::System::UInt32 TagLimitRemaining; // 0x18
		::System::UInt32 FinalPrice; // 0x1C
		::System::Boolean IsSellable; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 TotalLimitRemaining; // 0x24
		::System::Int32 TrendState; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GELIANITEMQUOTE__CTOR_OFFSET))(this);
		}
	};
}
