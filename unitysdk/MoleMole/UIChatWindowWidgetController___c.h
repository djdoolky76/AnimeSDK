#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IOMBLOPLJAF;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C013B20)
#define MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C013B60)
#define MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__INITEMPTYCIRCLECONTENT_B__89_1_OFFSET UNITYSDK_OFFSET(0x1C013B90)
#define MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__ONCLICKSENDCIRCLEEMOJI_B__95_0_OFFSET UNITYSDK_OFFSET(0x1C013BB0)
#define MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__ONCLICKSENDCIRCLEMSG_B__94_2_OFFSET UNITYSDK_OFFSET(0x1C013BA0)
#define MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__ONCLICKSENDFRIENDEMOJI_B__58_1_OFFSET UNITYSDK_OFFSET(0x1C013B80)
#define MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__ONCLICKSENDFRIENDMSG_B__52_2_OFFSET UNITYSDK_OFFSET(0x1C013B70)

namespace MoleMole
{
	inline static constexpr unsigned int UIChatWindowWidgetController___c_TypeDefinitionIndex = 43792;

	class UIChatWindowWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__95_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIChatWindowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x37510);
		}
		static ::System::Action_1<::IOMBLOPLJAF*>** StaticGet___9__58_1()
		{
			return (::System::Action_1<::IOMBLOPLJAF*>**)Il2CppClass::FromTypeDefinitionIndex(UIChatWindowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x37518);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIChatWindowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x37520);
		}
		static ::System::Action** StaticGet___9__89_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIChatWindowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x37528);
		}
		static ::System::Action** StaticGet___9__94_2()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIChatWindowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x37530);
		}
		static ::System::Action_1<::IOMBLOPLJAF*>** StaticGet___9__52_2()
		{
			return (::System::Action_1<::IOMBLOPLJAF*>**)Il2CppClass::FromTypeDefinitionIndex(UIChatWindowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x37538);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickSendFriendMsg_b__52_2(::IOMBLOPLJAF* data)
		{
			return ((::System::Void(*)(::PVOID, ::IOMBLOPLJAF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__ONCLICKSENDFRIENDMSG_B__52_2_OFFSET))(this, data);
		}

		::System::Void _OnClickSendFriendEmoji_b__58_1(::IOMBLOPLJAF* data)
		{
			return ((::System::Void(*)(::PVOID, ::IOMBLOPLJAF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__ONCLICKSENDFRIENDEMOJI_B__58_1_OFFSET))(this, data);
		}

		::System::Void _InitEmptyCircleContent_b__89_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__INITEMPTYCIRCLECONTENT_B__89_1_OFFSET))(this);
		}

		::System::Void _OnClickSendCircleMsg_b__94_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__ONCLICKSENDCIRCLEMSG_B__94_2_OFFSET))(this);
		}

		::System::Void _OnClickSendCircleEmoji_b__95_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATWINDOWWIDGETCONTROLLER___C__ONCLICKSENDCIRCLEEMOJI_B__95_0_OFFSET))(this);
		}
	};
}
