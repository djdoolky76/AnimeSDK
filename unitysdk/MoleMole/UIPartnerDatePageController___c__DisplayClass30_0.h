#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define MOLEMOLE_UIPARTNERDATEPAGECONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18AAA470)
#define MOLEMOLE_UIPARTNERDATEPAGECONTROLLER___C__DISPLAYCLASS30_0__TRYSHOWPARTNERLOCKEDTIPS_B__0_OFFSET UNITYSDK_OFFSET(0x18AAA480)
#define MOLEMOLE_UIPARTNERDATEPAGECONTROLLER___C__DISPLAYCLASS30_0__TRYSHOWPARTNERLOCKEDTIPS_B__1_OFFSET UNITYSDK_OFFSET(0x18AAA8C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPartnerDatePageController___c__DisplayClass30_0_TypeDefinitionIndex = 70417;

	class UIPartnerDatePageController___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::MBEPEBFDHGC_HIBGLJIDNBK* __9__1; // 0x10
		::System::Int32 partnerID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEPAGECONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryShowPartnerLockedTips_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEPAGECONTROLLER___C__DISPLAYCLASS30_0__TRYSHOWPARTNERLOCKEDTIPS_B__0_OFFSET))(this);
		}

		::System::Void _TryShowPartnerLockedTips_b__1(::CAJPOMFEFDH* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPARTNERDATEPAGECONTROLLER___C__DISPLAYCLASS30_0__TRYSHOWPARTNERLOCKEDTIPS_B__1_OFFSET))(this, rsp);
		}
	};
}
