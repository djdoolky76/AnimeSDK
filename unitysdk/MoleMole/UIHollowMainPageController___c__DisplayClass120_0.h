#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JJFLBNLMDLE;
namespace MoleMole { class UIHollowMainPageController; }

#define MOLEMOLE_UIHOLLOWMAINPAGECONTROLLER___C__DISPLAYCLASS120_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18813C90)
#define MOLEMOLE_UIHOLLOWMAINPAGECONTROLLER___C__DISPLAYCLASS120_0__PREPAREENTERBATTLE_B__1_OFFSET UNITYSDK_OFFSET(0x18813F90)
#define MOLEMOLE_UIHOLLOWMAINPAGECONTROLLER___C__DISPLAYCLASS120_0__PREPAREENTERBATTLE_G___DOPREPAREENTERBATTLE_0_OFFSET UNITYSDK_OFFSET(0x18813CA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowMainPageController___c__DisplayClass120_0_TypeDefinitionIndex = 71881;

	class UIHollowMainPageController___c__DisplayClass120_0 : public ::System::Object
	{
	public:
		::JJFLBNLMDLE* videoUILoading; // 0x10
		::MoleMole::UIHollowMainPageController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMAINPAGECONTROLLER___C__DISPLAYCLASS120_0__CTOR_OFFSET))(this);
		}

		::System::Void _PrepareEnterBattle_g___doPrepareEnterBattle_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMAINPAGECONTROLLER___C__DISPLAYCLASS120_0__PREPAREENTERBATTLE_G___DOPREPAREENTERBATTLE_0_OFFSET))(this);
		}

		::System::Void _PrepareEnterBattle_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMAINPAGECONTROLLER___C__DISPLAYCLASS120_0__PREPAREENTERBATTLE_B__1_OFFSET))(this);
		}
	};
}
