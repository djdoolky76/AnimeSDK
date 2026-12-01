#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }
namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_UIBASECONTROLLER___C__DISPLAYCLASS564_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B349840)
#define MOLEMOLE_UIBASECONTROLLER___C__DISPLAYCLASS564_0__PLAYANIMATION_B__0_OFFSET UNITYSDK_OFFSET(0x1B349850)

namespace MoleMole
{
	inline static constexpr unsigned int UIBaseController___c__DisplayClass564_0_TypeDefinitionIndex = 60651;

	class UIBaseController___c__DisplayClass564_0 : public ::System::Object
	{
	public:
		::System::String* anim; // 0x10
		::System::Action* callback; // 0x18
		::MoleMole::UIBaseController* __4__this; // 0x20
		::System::Single startNormalizedTime; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECONTROLLER___C__DISPLAYCLASS564_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayAnimation_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECONTROLLER___C__DISPLAYCLASS564_0__PLAYANIMATION_B__0_OFFSET))(this);
		}
	};
}
