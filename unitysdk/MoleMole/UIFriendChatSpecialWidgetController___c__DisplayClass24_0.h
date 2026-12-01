#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EJEGHHKNALO;
class GGNMJHGDAIE;

#define MOLEMOLE_UIFRIENDCHATSPECIALWIDGETCONTROLLER___C__DISPLAYCLASS24_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C02D270)
#define MOLEMOLE_UIFRIENDCHATSPECIALWIDGETCONTROLLER___C__DISPLAYCLASS24_0__DEALJOINABLEREQUEST_B__0_OFFSET UNITYSDK_OFFSET(0x1C02D280)

namespace MoleMole
{
	inline static constexpr unsigned int UIFriendChatSpecialWidgetController___c__DisplayClass24_0_TypeDefinitionIndex = 66477;

	class UIFriendChatSpecialWidgetController___c__DisplayClass24_0 : public ::System::Object
	{
	public:
		::GGNMJHGDAIE* inviteRequst; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATSPECIALWIDGETCONTROLLER___C__DISPLAYCLASS24_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _DealJoinableRequest_b__0(::EJEGHHKNALO* invite)
		{
			return ((::System::Boolean(*)(::PVOID, ::EJEGHHKNALO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATSPECIALWIDGETCONTROLLER___C__DISPLAYCLASS24_0__DEALJOINABLEREQUEST_B__0_OFFSET))(this, invite);
		}
	};
}
