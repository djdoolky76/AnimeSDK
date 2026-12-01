#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOHIMAJCDJC.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class ANBNOOBJMOD;
class MAKPIILJADI;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIARCADEFRIENDINVITECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CCAEDB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIArcadeFriendInviteContext_TypeDefinitionIndex = 96301;

	class UIArcadeFriendInviteContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::ANBNOOBJMOD*>* OnClickFriend; // 0x28
		::System::Action_1<::MAKPIILJADI*>* OnClickCircle; // 0x30
		::System::Int32 InitSelectTabIdx; // 0x38
		::EOHIMAJCDJC InteractType; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIARCADEFRIENDINVITECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
