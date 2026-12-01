#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMDBNIIMFNL;
class DKOEKCCLPBE;
class MAKPIILJADI;
namespace MoleMole { class UIFriendChatCommonInfoUIWidgetController; }

#define MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS13_0__CTOR_OFFSET UNITYSDK_OFFSET(0x187D0D70)
#define MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS13_0__INITCIRCLEPLAYERINFOUIVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x187D0D80)
#define MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS13_0__INITCIRCLEPLAYERINFOUIVIEW_B__1_OFFSET UNITYSDK_OFFSET(0x187D1440)

namespace MoleMole
{
	inline static constexpr unsigned int UIFriendChatCommonInfoUIWidgetController___c__DisplayClass13_0_TypeDefinitionIndex = 95729;

	class UIFriendChatCommonInfoUIWidgetController___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::MAKPIILJADI* circleData; // 0x10
		::MoleMole::UIFriendChatCommonInfoUIWidgetController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS13_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitCirclePlayerInfoUIView_b__0(::BMDBNIIMFNL* selfSys)
		{
			return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS13_0__INITCIRCLEPLAYERINFOUIVIEW_B__0_OFFSET))(this, selfSys);
		}

		::System::Boolean _InitCirclePlayerInfoUIView_b__1(::DKOEKCCLPBE* member)
		{
			return ((::System::Boolean(*)(::PVOID, ::DKOEKCCLPBE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS13_0__INITCIRCLEPLAYERINFOUIVIEW_B__1_OFFSET))(this, member);
		}
	};
}
