#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BPNBPKAJBGC;
class LNJJEGMNDDJ;

#define MOLEMOLE_UIACTIVITYHOTPOTINGAMEPAGECONTROLLER___C__DISPLAYCLASS101_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5F19C0)
#define MOLEMOLE_UIACTIVITYHOTPOTINGAMEPAGECONTROLLER___C__DISPLAYCLASS101_0__ONSELECTSOUVENIREND_B__0_OFFSET UNITYSDK_OFFSET(0x1B5F8460)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityHotpotInGamePageController___c__DisplayClass101_0_TypeDefinitionIndex = 48938;

	class UIActivityHotpotInGamePageController___c__DisplayClass101_0 : public ::System::Object
	{
	public:
		::LNJJEGMNDDJ* souvenir; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTINGAMEPAGECONTROLLER___C__DISPLAYCLASS101_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnSelectSouvenirEnd_b__0(::BPNBPKAJBGC* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::BPNBPKAJBGC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTINGAMEPAGECONTROLLER___C__DISPLAYCLASS101_0__ONSELECTSOUVENIREND_B__0_OFFSET))(this, x);
		}
	};
}
