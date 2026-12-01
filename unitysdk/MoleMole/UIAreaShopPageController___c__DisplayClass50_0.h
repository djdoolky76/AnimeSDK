#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;
namespace MoleMole { class UIAreaShopPageController; }

#define MOLEMOLE_UIAREASHOPPAGECONTROLLER___C__DISPLAYCLASS50_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B187A60)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER___C__DISPLAYCLASS50_0__ONCLICKREFRESHGOODS_B__0_OFFSET UNITYSDK_OFFSET(0x1B187A70)
#define MOLEMOLE_UIAREASHOPPAGECONTROLLER___C__DISPLAYCLASS50_0__ONCLICKREFRESHGOODS_B__1_OFFSET UNITYSDK_OFFSET(0x1B187B70)

namespace MoleMole
{
	inline static constexpr unsigned int UIAreaShopPageController___c__DisplayClass50_0_TypeDefinitionIndex = 92421;

	class UIAreaShopPageController___c__DisplayClass50_0 : public ::System::Object
	{
	public:
		::MoleMole::UIAreaShopPageController* __4__this; // 0x10
		::MBEPEBFDHGC_HIBGLJIDNBK* __9__1; // 0x18
		::System::Int32 currencyID; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER___C__DISPLAYCLASS50_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickRefreshGoods_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER___C__DISPLAYCLASS50_0__ONCLICKREFRESHGOODS_B__0_OFFSET))(this);
		}

		::System::Void _OnClickRefreshGoods_b__1(::CAJPOMFEFDH* _)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAREASHOPPAGECONTROLLER___C__DISPLAYCLASS50_0__ONCLICKREFRESHGOODS_B__1_OFFSET))(this, _);
		}
	};
}
