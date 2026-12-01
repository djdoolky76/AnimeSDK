#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class DKOEKCCLPBE;
namespace MoleMole { class UIFriendChatCommonInfoUIWidgetController; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE5CA60)
#define MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS17_0__INITCIRCLESELFICONBTN_B__0_OFFSET UNITYSDK_OFFSET(0x1BE5CA70)
#define MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS17_0__INITCIRCLESELFICONBTN_B__1_OFFSET UNITYSDK_OFFSET(0x1BE5CDA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIFriendChatCommonInfoUIWidgetController___c__DisplayClass17_0_TypeDefinitionIndex = 95725;

	class UIFriendChatCommonInfoUIWidgetController___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::ANBNOOBJMOD* brief; // 0x10
		::System::Func_2<::DKOEKCCLPBE*, ::System::Boolean>* __9__1; // 0x18
		::MoleMole::UIFriendChatCommonInfoUIWidgetController* __4__this; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitCircleSelfIconBtn_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS17_0__INITCIRCLESELFICONBTN_B__0_OFFSET))(this);
		}

		::System::Boolean _InitCircleSelfIconBtn_b__1(::DKOEKCCLPBE* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::DKOEKCCLPBE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFRIENDCHATCOMMONINFOUIWIDGETCONTROLLER___C__DISPLAYCLASS17_0__INITCIRCLESELFICONBTN_B__1_OFFSET))(this, item);
		}
	};
}
