#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OPEEKMEGOCF;
namespace MoleMole { class UIGoldMiningDayTodoListPageController; }

#define MOLEMOLE_UIGOLDMININGDAYTODOLISTPAGECONTROLLER___C__DISPLAYCLASS19_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19497540)
#define MOLEMOLE_UIGOLDMININGDAYTODOLISTPAGECONTROLLER___C__DISPLAYCLASS19_0__DOACCESS_B__0_OFFSET UNITYSDK_OFFSET(0x19497550)
#define MOLEMOLE_UIGOLDMININGDAYTODOLISTPAGECONTROLLER___C__DISPLAYCLASS19_0__DOACCESS_B__1_OFFSET UNITYSDK_OFFSET(0x19497580)

namespace MoleMole
{
	inline static constexpr unsigned int UIGoldMiningDayTodoListPageController___c__DisplayClass19_0_TypeDefinitionIndex = 68981;

	class UIGoldMiningDayTodoListPageController___c__DisplayClass19_0 : public ::System::Object
	{
	public:
		::OPEEKMEGOCF* todoQuest; // 0x10
		::MoleMole::UIGoldMiningDayTodoListPageController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGOLDMININGDAYTODOLISTPAGECONTROLLER___C__DISPLAYCLASS19_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _DoAccess_b__0(::OPEEKMEGOCF* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::OPEEKMEGOCF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGOLDMININGDAYTODOLISTPAGECONTROLLER___C__DISPLAYCLASS19_0__DOACCESS_B__0_OFFSET))(this, x);
		}

		::System::Void _DoAccess_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGOLDMININGDAYTODOLISTPAGECONTROLLER___C__DISPLAYCLASS19_0__DOACCESS_B__1_OFFSET))(this);
		}
	};
}
