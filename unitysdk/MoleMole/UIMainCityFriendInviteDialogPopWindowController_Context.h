#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class IJJFKGFGBFE;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIMAINCITYFRIENDINVITEDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x190EBDD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityFriendInviteDialogPopWindowController_Context_TypeDefinitionIndex = 85980;

	class UIMainCityFriendInviteDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* OnAcceptShowAction; // 0x28
		::System::Collections::Generic::List_1<::IJJFKGFGBFE*>* activeInvites; // 0x30
		::System::Action* CallOnComplete; // 0x38
		::IJJFKGFGBFE* selectedInvite; // 0x40

		::System::Void _ctor(::IJJFKGFGBFE* request, ::System::Collections::Generic::List_1<::IJJFKGFGBFE*>* activeRequests, ::System::Action* onAcceptShowAction, ::System::Action* callOnComplete)
		{
			return ((::System::Void(*)(::PVOID, ::IJJFKGFGBFE*, ::System::Collections::Generic::List_1<::IJJFKGFGBFE*>*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYFRIENDINVITEDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this, request, activeRequests, onAcceptShowAction, callOnComplete);
		}
	};
}
