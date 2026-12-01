#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIFriendCardContext.h"
#include "unitysdk/OBLBNIFDDFN.h"

class ANBNOOBJMOD;
class EKGAKGDFFLB;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIZENKOVPRICEFRIENDCARDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x171FB680)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovPriceFriendCardContext_TypeDefinitionIndex = 87797;

	class UIZenkovPriceFriendCardContext : public ::MoleMole::UIFriendCardContext
	{
	public:
		::EKGAKGDFFLB* PurchaseHistoryRecord; // 0x68
		::System::Action_1<::ANBNOOBJMOD*>* onClickTrans; // 0x70
		::System::Action_1<::ANBNOOBJMOD*>* onClickShare; // 0x78
		::System::Boolean IsFriendHighestPrice; // 0x80
		::System::Boolean IsCurrentSelectFriend; // 0x81
		::System::Boolean IsSelfCardRow; // 0x82
		::System::Boolean ShowShareTip; // 0x83
		::OBLBNIFDDFN FunctionType; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPRICEFRIENDCARDCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
