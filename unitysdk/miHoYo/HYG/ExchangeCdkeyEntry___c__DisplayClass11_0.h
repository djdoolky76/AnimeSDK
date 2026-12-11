#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AuthkeyRsp; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class ExchangeCdkeyEntry; }

#define MIHOYO_HYG_EXCHANGECDKEYENTRY___C__DISPLAYCLASS11_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA833240)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY___C__DISPLAYCLASS11_0__OPENEXCHANGECDKEYURL_B__0_OFFSET UNITYSDK_OFFSET(0xA833F00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExchangeCdkeyEntry___c__DisplayClass11_0_TypeDefinitionIndex = 3183;

	class ExchangeCdkeyEntry___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::System::String* baseUrl; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* paramDict; // 0x18
		::System::String* code; // 0x20
		::miHoYo::HYG::ExchangeCdkeyEntry* __4__this; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY___C__DISPLAYCLASS11_0__CTOR_OFFSET))(this);
		}

		::System::Void _OpenExchangeCdkeyUrl_b__0(::Proto::AuthkeyRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY___C__DISPLAYCLASS11_0__OPENEXCHANGECDKEYURL_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
