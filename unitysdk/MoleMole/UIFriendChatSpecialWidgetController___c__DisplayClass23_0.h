#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOJKICMKDIF.h"
#include "unitysdk/System/Object.h"

class LLOIANILNIF;
namespace MoleMole { class UIFriendChatSpecialWidgetController; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIFRIENDCHATSPECIALWIDGETCONTROLLER___C__DISPLAYCLASS23_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C02CAF0)
#define MOLEMOLE_UIFRIENDCHATSPECIALWIDGETCONTROLLER___C__DISPLAYCLASS23_0__INITINVITEUIVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x1C02CB00)
#define MOLEMOLE_UIFRIENDCHATSPECIALWIDGETCONTROLLER___C__DISPLAYCLASS23_0__INITINVITEUIVIEW_B__1_OFFSET UNITYSDK_OFFSET(0x1C02CD10)
#define MOLEMOLE_UIFRIENDCHATSPECIALWIDGETCONTROLLER___C__DISPLAYCLASS23_0__INITINVITEUIVIEW_B__2_OFFSET UNITYSDK_OFFSET(0x1C02D1B0)
#define MOLEMOLE_UIFRIENDCHATSPECIALWIDGETCONTROLLER___C__DISPLAYCLASS23_0__INITINVITEUIVIEW_B__3_OFFSET UNITYSDK_OFFSET(0x1C02D170)

namespace MoleMole
{
	inline static constexpr unsigned int UIFriendChatSpecialWidgetController___c__DisplayClass23_0_TypeDefinitionIndex = 66472;

	class UIFriendChatSpecialWidgetController___c__DisplayClass23_0 : public ::System::Object
	{
	public:
		::MoleMole::UIFriendChatSpecialWidgetController* __4__this; // 0x10
		::System::Action_1<::BOJKICMKDIF>* __9__3; // 0x18
		::LLOIANILNIF* joinGameContent; // 0x20
		::System::Action* __9__1; // 0x28
		::System::Action_1<::System::Int32>* __9__2; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATSPECIALWIDGETCONTROLLER___C__DISPLAYCLASS23_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitInviteUIView_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATSPECIALWIDGETCONTROLLER___C__DISPLAYCLASS23_0__INITINVITEUIVIEW_B__0_OFFSET))(this);
		}

		::System::Void _InitInviteUIView_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATSPECIALWIDGETCONTROLLER___C__DISPLAYCLASS23_0__INITINVITEUIVIEW_B__1_OFFSET))(this);
		}

		::System::Void _InitInviteUIView_b__3(::BOJKICMKDIF currState)
		{
			return ((::System::Void(*)(::PVOID, ::BOJKICMKDIF))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATSPECIALWIDGETCONTROLLER___C__DISPLAYCLASS23_0__INITINVITEUIVIEW_B__3_OFFSET))(this, currState);
		}

		::System::Void _InitInviteUIView_b__2(::System::Int32 retCode)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATSPECIALWIDGETCONTROLLER___C__DISPLAYCLASS23_0__INITINVITEUIVIEW_B__2_OFFSET))(this, retCode);
		}
	};
}
