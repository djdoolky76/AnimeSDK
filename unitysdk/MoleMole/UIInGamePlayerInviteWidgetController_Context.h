#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class ANBNOOBJMOD;
class MAKPIILJADI;
class OAPMDKDJGCH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MOLEMOLE_UIINGAMEPLAYERINVITEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A76CBB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInGamePlayerInviteWidgetController_Context_TypeDefinitionIndex = 67354;

	class UIInGamePlayerInviteWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::MAKPIILJADI*>* OnClickCircle; // 0x28
		::System::Action_1<::ANBNOOBJMOD*>* OnClickFriend; // 0x30
		::System::Collections::Generic::IEnumerable_1<::OAPMDKDJGCH*>* InRoomPlayerList; // 0x38
		::System::Action* OnCloseAnimFinished; // 0x40
		::System::Action_1<::System::Boolean>* OnUpdateScrollViewSwitchPlatformUI; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINGAMEPLAYERINVITEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
