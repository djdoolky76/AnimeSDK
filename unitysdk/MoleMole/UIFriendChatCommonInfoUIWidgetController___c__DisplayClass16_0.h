#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class DKOEKCCLPBE;
namespace MoleMole { class UIFriendChatCommonInfoUIWidgetController; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS16_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C0667E0)
#define MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS16_0__INITCIRCLEPLAYERICONBTN_B__0_OFFSET UNITYSDK_OFFSET(0x1C0667F0)
#define MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS16_0__INITCIRCLEPLAYERICONBTN_B__1_OFFSET UNITYSDK_OFFSET(0x1C066C70)

namespace MoleMole
{
	inline static constexpr unsigned int UIFriendChatCommonInfoUIWidgetController___c__DisplayClass16_0_TypeDefinitionIndex = 95728;

	class UIFriendChatCommonInfoUIWidgetController___c__DisplayClass16_0 : public ::System::Object
	{
	public:
		::MoleMole::UIFriendChatCommonInfoUIWidgetController* __4__this; // 0x10
		::ANBNOOBJMOD* brief; // 0x18
		::System::Func_2<::DKOEKCCLPBE*, ::System::Boolean>* __9__1; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS16_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitCirclePlayerIconBtn_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS16_0__INITCIRCLEPLAYERICONBTN_B__0_OFFSET))(this);
		}

		::System::Boolean _InitCirclePlayerIconBtn_b__1(::DKOEKCCLPBE* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::DKOEKCCLPBE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS16_0__INITCIRCLEPLAYERICONBTN_B__1_OFFSET))(this, item);
		}
	};
}
