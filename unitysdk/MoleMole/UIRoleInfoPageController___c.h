#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_UIROLEINFOPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1581EAB0)
#define MOLEMOLE_UIROLEINFOPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1581EAF0)
#define MOLEMOLE_UIROLEINFOPAGECONTROLLER___C__ONCLICKBACKBTN_B__103_0_OFFSET UNITYSDK_OFFSET(0x1581F460)
#define MOLEMOLE_UIROLEINFOPAGECONTROLLER___C__ONMINDSCAPECLOSEOVERHANDLE_B__91_0_OFFSET UNITYSDK_OFFSET(0x1581ED80)
#define MOLEMOLE_UIROLEINFOPAGECONTROLLER___C__ONUIINIT_B__74_1_OFFSET UNITYSDK_OFFSET(0x1581EB00)
#define MOLEMOLE_UIROLEINFOPAGECONTROLLER___C__UPDATEINFOBTNTEXT_B__115_0_OFFSET UNITYSDK_OFFSET(0x1581F5C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleInfoPageController___c_TypeDefinitionIndex = 88824;

	class UIRoleInfoPageController___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__91_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIRoleInfoPageController___c_TypeDefinitionIndex)->GetStaticField(0x3C290);
		}
		static ::System::Action** StaticGet___9__74_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIRoleInfoPageController___c_TypeDefinitionIndex)->GetStaticField(0x3C298);
		}
		static ::System::Func_1<::System::String*>** StaticGet___9__115_0()
		{
			return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UIRoleInfoPageController___c_TypeDefinitionIndex)->GetStaticField(0x3C2A0);
		}
		static ::System::Action** StaticGet___9__103_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIRoleInfoPageController___c_TypeDefinitionIndex)->GetStaticField(0x3C2A8);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRoleInfoPageController___c_TypeDefinitionIndex)->GetStaticField(0x3C2B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__74_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOPAGECONTROLLER___C__ONUIINIT_B__74_1_OFFSET))(this);
		}

		::System::Void _OnMindscapeCloseOverHandle_b__91_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOPAGECONTROLLER___C__ONMINDSCAPECLOSEOVERHANDLE_B__91_0_OFFSET))(this);
		}

		::System::Void _OnClickBackBtn_b__103_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOPAGECONTROLLER___C__ONCLICKBACKBTN_B__103_0_OFFSET))(this);
		}

		::System::String* _UpdateInfoBtnText_b__115_0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOPAGECONTROLLER___C__UPDATEINFOBTNTEXT_B__115_0_OFFSET))(this);
		}
	};
}
