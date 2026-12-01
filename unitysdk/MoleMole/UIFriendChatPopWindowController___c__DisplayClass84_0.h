#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class MOKMBOMIKGK;
namespace MoleMole { class UIFriendChatItemContext; }

#define MOLEMOLE_UIFRIENDCHATPOPWINDOWCONTROLLER___C__DISPLAYCLASS84_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B267B60)
#define MOLEMOLE_UIFRIENDCHATPOPWINDOWCONTROLLER___C__DISPLAYCLASS84_0__ONUPDATEFRIENDINFO_B__0_OFFSET UNITYSDK_OFFSET(0x1B267B70)
#define MOLEMOLE_UIFRIENDCHATPOPWINDOWCONTROLLER___C__DISPLAYCLASS84_0__ONUPDATEFRIENDINFO_B__1_OFFSET UNITYSDK_OFFSET(0x1B267BF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIFriendChatPopWindowController___c__DisplayClass84_0_TypeDefinitionIndex = 44505;

	class UIFriendChatPopWindowController___c__DisplayClass84_0 : public ::System::Object
	{
	public:
		::ANBNOOBJMOD* newPlayerBrief; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATPOPWINDOWCONTROLLER___C__DISPLAYCLASS84_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnUpdateFriendInfo_b__0(::MOKMBOMIKGK* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::MOKMBOMIKGK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATPOPWINDOWCONTROLLER___C__DISPLAYCLASS84_0__ONUPDATEFRIENDINFO_B__0_OFFSET))(this, item);
		}

		::System::Boolean _OnUpdateFriendInfo_b__1(::MoleMole::UIFriendChatItemContext* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIFriendChatItemContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATPOPWINDOWCONTROLLER___C__DISPLAYCLASS84_0__ONUPDATEFRIENDINFO_B__1_OFFSET))(this, item);
		}
	};
}
