#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOHDBLJGOLB.h"
#include "unitysdk/BHLJMKKJDOG.h"
#include "unitysdk/FHHEHPCKIAI_IOBPFFJGNNA.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/NodeGraph/VariantUnion.h"
#include "unitysdk/Share/ENotificationBadgeType.h"

class ANBNOOBJMOD;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIFRIENDCARDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1854C830)

namespace MoleMole
{
	inline static constexpr unsigned int UIFriendCardContext_TypeDefinitionIndex = 54843;

	class UIFriendCardContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::NodeGraph::VariantUnion subKey; // 0x28
		::System::Action_1<::ANBNOOBJMOD*>* onClickSendMessage; // 0x40
		::ANBNOOBJMOD* info; // 0x48
		::BHLJMKKJDOG IdentityType; // 0x50
		::System::Int32 ModuleID; // 0x54
		::FHHEHPCKIAI_IOBPFFJGNNA FromModule; // 0x58
		::Share::ENotificationBadgeType notificationBadgeType; // 0x5C
		::AOHDBLJGOLB DisplayTag; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCARDCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
