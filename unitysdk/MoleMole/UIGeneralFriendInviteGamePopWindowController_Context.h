#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class IJJFKGFGBFE;
namespace System { class Action; }

#define MOLEMOLE_UIGENERALFRIENDINVITEGAMEPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1941C750)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralFriendInviteGamePopWindowController_Context_TypeDefinitionIndex = 55607;

	class UIGeneralFriendInviteGamePopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* CallOnComplete; // 0x28
		::IJJFKGFGBFE* request; // 0x30
		::System::Action* OnAcceptShowAction; // 0x38
		::System::UInt32 headPortrait; // 0x40

		::System::Void _ctor(::IJJFKGFGBFE* request, ::System::UInt32 portrait, ::System::Action* onAcceptShowAction, ::System::Action* callOnComplete)
		{
			return ((::System::Void(*)(::PVOID, ::IJJFKGFGBFE*, ::System::UInt32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALFRIENDINVITEGAMEPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this, request, portrait, onAcceptShowAction, callOnComplete);
		}
	};
}
