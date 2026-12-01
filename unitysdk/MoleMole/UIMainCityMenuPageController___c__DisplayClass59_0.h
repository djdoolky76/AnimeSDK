#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBNKFBEHECF;

#define MOLEMOLE_UIMAINCITYMENUPAGECONTROLLER___C__DISPLAYCLASS59_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BD58B70)
#define MOLEMOLE_UIMAINCITYMENUPAGECONTROLLER___C__DISPLAYCLASS59_0__ONOPENBATTLEPASS_B__0_OFFSET UNITYSDK_OFFSET(0x1BD58B80)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityMenuPageController___c__DisplayClass59_0_TypeDefinitionIndex = 66388;

	class UIMainCityMenuPageController___c__DisplayClass59_0 : public ::System::Object
	{
	public:
		::EBNKFBEHECF* battlePassModel; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYMENUPAGECONTROLLER___C__DISPLAYCLASS59_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnOpenBattlePass_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYMENUPAGECONTROLLER___C__DISPLAYCLASS59_0__ONOPENBATTLEPASS_B__0_OFFSET))(this);
		}
	};
}
