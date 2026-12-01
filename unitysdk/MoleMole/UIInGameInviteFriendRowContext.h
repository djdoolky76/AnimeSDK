#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class ANBNOOBJMOD;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIINGAMEINVITEFRIENDROWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B2C2F50)

namespace MoleMole
{
	inline static constexpr unsigned int UIInGameInviteFriendRowContext_TypeDefinitionIndex = 65116;

	class UIInGameInviteFriendRowContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::ANBNOOBJMOD*>* OnClickFriend; // 0x28
		::ANBNOOBJMOD* friendBriefInfo; // 0x30
		::System::Boolean IsFriendInRoom; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINGAMEINVITEFRIENDROWCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
