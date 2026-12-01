#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

class BJOPAPDENEM;
namespace MoleMole { class UICafePageController; }
namespace System { class Action; }

#define MOLEMOLE_UICAFEPAGECONTROLLER___C__DISPLAYCLASS26_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A8083B0)
#define MOLEMOLE_UICAFEPAGECONTROLLER___C__DISPLAYCLASS26_0__ONSHOWDRINKCAFEFINISHED_B__0_OFFSET UNITYSDK_OFFSET(0x1A8083C0)
#define MOLEMOLE_UICAFEPAGECONTROLLER___C__DISPLAYCLASS26_0__ONSHOWDRINKCAFEFINISHED_G__SHOWTIP_1_OFFSET UNITYSDK_OFFSET(0x1A8083D0)

namespace MoleMole
{
	inline static constexpr unsigned int UICafePageController___c__DisplayClass26_0_TypeDefinitionIndex = 52711;

	class UICafePageController___c__DisplayClass26_0 : public ::System::Object
	{
	public:
		::BJOPAPDENEM* cafeItem; // 0x10
		::MoleMole::UICafePageController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAFEPAGECONTROLLER___C__DISPLAYCLASS26_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnShowDrinkCafeFinished_b__0(::KFPLIBLCPLG_BILLFDAJGAF _)
		{
			return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAFEPAGECONTROLLER___C__DISPLAYCLASS26_0__ONSHOWDRINKCAFEFINISHED_B__0_OFFSET))(this, _);
		}

		::System::Void _OnShowDrinkCafeFinished_g__ShowTip_1(::System::Action* onFinish)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAFEPAGECONTROLLER___C__DISPLAYCLASS26_0__ONSHOWDRINKCAFEFINISHED_G__SHOWTIP_1_OFFSET))(this, onFinish);
		}
	};
}
