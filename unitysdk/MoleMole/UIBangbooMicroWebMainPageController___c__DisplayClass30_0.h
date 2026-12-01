#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBangbooMicroWebMainPageController; }
namespace System { class Action; }

#define MOLEMOLE_UIBANGBOOMICROWEBMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19C74C80)
#define MOLEMOLE_UIBANGBOOMICROWEBMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__PLAYFADEOUTANDDO_G__ONFADEOUTFINISH_0_OFFSET UNITYSDK_OFFSET(0x19C74C90)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangbooMicroWebMainPageController___c__DisplayClass30_0_TypeDefinitionIndex = 80056;

	class UIBangbooMicroWebMainPageController___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::System::Action* onFadeOutFinish; // 0x10
		::MoleMole::UIBangbooMicroWebMainPageController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOMICROWEBMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayFadeOutAndDo_g__OnFadeOutFinish_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOMICROWEBMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__PLAYFADEOUTANDDO_G__ONFADEOUTFINISH_0_OFFSET))(this);
		}
	};
}
