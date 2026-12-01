#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }
namespace System { class String; }

#define MOLEMOLE_UIBASECONTROLLER___C__DISPLAYCLASS543_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C39C6D0)
#define MOLEMOLE_UIBASECONTROLLER___C__DISPLAYCLASS543_0__PLAYFADEINANIM_B__0_OFFSET UNITYSDK_OFFSET(0x1C39C6E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBaseController___c__DisplayClass543_0_TypeDefinitionIndex = 60657;

	class UIBaseController___c__DisplayClass543_0 : public ::System::Object
	{
	public:
		::MoleMole::UIBaseController* __4__this; // 0x10
		::System::String* fadeInAnimName; // 0x18
		::System::Single speed; // 0x20
		::System::Boolean playToEnd; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECONTROLLER___C__DISPLAYCLASS543_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayFadeInAnim_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECONTROLLER___C__DISPLAYCLASS543_0__PLAYFADEINANIM_B__0_OFFSET))(this);
		}
	};
}
