#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_EXCHANGECDKEYENTRY___C__DISPLAYCLASS13_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA834070)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY___C__DISPLAYCLASS13_0__REQUESTEXCHANGECDKEY_B__0_OFFSET UNITYSDK_OFFSET(0xA834080)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExchangeCdkeyEntry___c__DisplayClass13_0_TypeDefinitionIndex = 3184;

	class ExchangeCdkeyEntry___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::System::String* code; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY___C__DISPLAYCLASS13_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestExchangeCdkey_b__0(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FFBE49A82BA1ACC4, ::System::String* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY___C__DISPLAYCLASS13_0__REQUESTEXCHANGECDKEY_B__0_OFFSET))(this, FFBE49A82BA1ACC4, A936280392CF0003);
		}
	};
}
