#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }
namespace System { class Action; }

#define MOLEMOLE_UIBASECONTROLLER___C__DISPLAYCLASS481_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4457F0)
#define MOLEMOLE_UIBASECONTROLLER___C__DISPLAYCLASS481_0__PLAYANIMANDBLOCKINPUT_B__0_OFFSET UNITYSDK_OFFSET(0x1C445800)

namespace MoleMole
{
	inline static constexpr unsigned int UIBaseController___c__DisplayClass481_0_TypeDefinitionIndex = 60656;

	class UIBaseController___c__DisplayClass481_0 : public ::System::Object
	{
	public:
		::System::Action* afterAnimAction; // 0x10
		::MoleMole::UIBaseController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECONTROLLER___C__DISPLAYCLASS481_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayAnimAndBlockInput_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECONTROLLER___C__DISPLAYCLASS481_0__PLAYANIMANDBLOCKINPUT_B__0_OFFSET))(this);
		}
	};
}
