#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DCLJJOMFFBF;
class JJGJADPMBOD;
class LLCDNGJDBDO;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIABYSSS2EVENTINFOWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B45AF10)
#define MOLEMOLE_UIABYSSS2EVENTINFOWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B45AF50)
#define MOLEMOLE_UIABYSSS2EVENTINFOWIDGETCONTROLLER___C__ONBEGINBATTLE_B__13_0_OFFSET UNITYSDK_OFFSET(0x1B45B590)
#define MOLEMOLE_UIABYSSS2EVENTINFOWIDGETCONTROLLER___C__ONBUILDBTNCLICK_B__5_0_OFFSET UNITYSDK_OFFSET(0x1B45AF60)
#define MOLEMOLE_UIABYSSS2EVENTINFOWIDGETCONTROLLER___C__ONHOLLOWRECONNECTHANDLE_B__10_0_OFFSET UNITYSDK_OFFSET(0x1B45AF80)
#define MOLEMOLE_UIABYSSS2EVENTINFOWIDGETCONTROLLER___C__ONHOLLOWRECONNECTHANDLE_B__10_1_OFFSET UNITYSDK_OFFSET(0x1B45B090)

namespace MoleMole
{
	inline static constexpr unsigned int UIAbyssS2EventInfoWidgetController___c_TypeDefinitionIndex = 94114;

	class UIAbyssS2EventInfoWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::JJGJADPMBOD*, ::LLCDNGJDBDO*>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::JJGJADPMBOD*, ::LLCDNGJDBDO*>**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2EventInfoWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BBE0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2EventInfoWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BBE8);
		}
		static ::System::Action** StaticGet___9__10_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2EventInfoWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BBF0);
		}
		static ::System::Action_1<::DCLJJOMFFBF*>** StaticGet___9__13_0()
		{
			return (::System::Action_1<::DCLJJOMFFBF*>**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2EventInfoWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BBF8);
		}
		static ::System::Action** StaticGet___9__10_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2EventInfoWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BC00);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2EVENTINFOWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2EVENTINFOWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::LLCDNGJDBDO* _OnBuildBtnClick_b__5_0(::JJGJADPMBOD* x)
		{
			return ((::LLCDNGJDBDO*(*)(::PVOID, ::JJGJADPMBOD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2EVENTINFOWIDGETCONTROLLER___C__ONBUILDBTNCLICK_B__5_0_OFFSET))(this, x);
		}

		::System::Void _OnHollowReconnectHandle_b__10_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2EVENTINFOWIDGETCONTROLLER___C__ONHOLLOWRECONNECTHANDLE_B__10_0_OFFSET))(this);
		}

		::System::Void _OnHollowReconnectHandle_b__10_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2EVENTINFOWIDGETCONTROLLER___C__ONHOLLOWRECONNECTHANDLE_B__10_1_OFFSET))(this);
		}

		::System::Void _OnBeginBattle_b__13_0(::DCLJJOMFFBF* beginHollowData)
		{
			return ((::System::Void(*)(::PVOID, ::DCLJJOMFFBF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2EVENTINFOWIDGETCONTROLLER___C__ONBEGINBATTLE_B__13_0_OFFSET))(this, beginHollowData);
		}
	};
}
