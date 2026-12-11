#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace System { class String; }

#define MIHOYO_HYG_GOODSPRICEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA7B5C10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GoodsPriceInfo_TypeDefinitionIndex = 3008;

	class GoodsPriceInfo : public ::System::Object
	{
	public:
		::System::String* tier; // 0x10
		::System::String* separator; // 0x18
		::System::String* originalAmountDisplay; // 0x20
		::System::String* point; // 0x28
		::System::String* currencySymbol; // 0x30
		::System::String* currency; // 0x38
		::System::String* amountDisplay; // 0x40
		::System::Int32 originalAmountDecimal; // 0x48
		::System::Int32 amountDecimal; // 0x4C
		::System::Boolean symbolAfter; // 0x50
		::System::Boolean symbolSpace; // 0x51
		::System::Byte _padding0[0x2];
		::System::Int32 amount; // 0x54
		::System::Int32 originalAmount; // 0x58

		::System::Void _ctor(::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GOODSPRICEINFO__CTOR_OFFSET))(this, B689296A1EA608B3);
		}
	};
}
