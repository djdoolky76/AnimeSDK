#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNLIJDKDIMG.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
namespace MoleMole { class UIArcadeFriendInvitePopWindowController; }

#define MOLEMOLE_UIARCADEFRIENDINVITEPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA53BF0)
#define MOLEMOLE_UIARCADEFRIENDINVITEPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__ONFRIENDTABCLICK_B__1_OFFSET UNITYSDK_OFFSET(0x1CA53C00)

namespace MoleMole
{
	inline static constexpr unsigned int UIArcadeFriendInvitePopWindowController___c__DisplayClass8_0_TypeDefinitionIndex = 74442;

	class UIArcadeFriendInvitePopWindowController___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::MoleMole::UIArcadeFriendInvitePopWindowController* __4__this; // 0x10
		::JNLIJDKDIMG fromType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIARCADEFRIENDINVITEPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnFriendTabClick_b__1(::ANBNOOBJMOD* brief)
		{
			return ((::System::Void(*)(::PVOID, ::ANBNOOBJMOD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIARCADEFRIENDINVITEPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__ONFRIENDTABCLICK_B__1_OFFSET))(this, brief);
		}
	};
}
