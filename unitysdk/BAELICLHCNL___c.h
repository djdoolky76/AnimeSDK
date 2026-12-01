#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralToggleWidgetController_OnClickCallback; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define BAELICLHCNL___C_BMJDOPMHJOM_OFFSET UNITYSDK_OFFSET(0x15B247E0)
#define BAELICLHCNL___C_EMHAHOLMMML_OFFSET UNITYSDK_OFFSET(0x15B24390)
#define BAELICLHCNL___C_FFOBJPMKELM_OFFSET UNITYSDK_OFFSET(0x15B24780)
#define BAELICLHCNL___C_GHJKMKHMMAP_OFFSET UNITYSDK_OFFSET(0x15B24790)
#define BAELICLHCNL___C_JDCLCLLDIJB_OFFSET UNITYSDK_OFFSET(0x15B23FC0)
#define BAELICLHCNL___C_PJGOHENPCKF_OFFSET UNITYSDK_OFFSET(0x15B23E20)
#define BAELICLHCNL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B23DD0)
#define BAELICLHCNL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15B23E10)

inline static constexpr unsigned int BAELICLHCNL___c_TypeDefinitionIndex = 60550;

class BAELICLHCNL___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__6_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BAELICLHCNL___c_TypeDefinitionIndex)->GetStaticField(0x43250);
	}
	static ::MoleMole::UIGeneralToggleWidgetController_OnClickCallback** StaticGet___9__6_2()
	{
		return (::MoleMole::UIGeneralToggleWidgetController_OnClickCallback**)Il2CppClass::FromTypeDefinitionIndex(BAELICLHCNL___c_TypeDefinitionIndex)->GetStaticField(0x43258);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BAELICLHCNL___c_TypeDefinitionIndex)->GetStaticField(0x43260);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__6_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BAELICLHCNL___c_TypeDefinitionIndex)->GetStaticField(0x43268);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__6_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BAELICLHCNL___c_TypeDefinitionIndex)->GetStaticField(0x43270);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__6_5()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BAELICLHCNL___c_TypeDefinitionIndex)->GetStaticField(0x43278);
	}
	static ::System::Func_1<::UnityEngine::Events::UnityAction*>** StaticGet___9__6_4()
	{
		return (::System::Func_1<::UnityEngine::Events::UnityAction*>**)Il2CppClass::FromTypeDefinitionIndex(BAELICLHCNL___c_TypeDefinitionIndex)->GetStaticField(0x43280);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAELICLHCNL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAELICLHCNL___C__CTOR_OFFSET))(this);
	}

	::System::Boolean PJGOHENPCKF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BAELICLHCNL___C_PJGOHENPCKF_OFFSET))(this);
	}

	::System::Boolean JDCLCLLDIJB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BAELICLHCNL___C_JDCLCLLDIJB_OFFSET))(this);
	}

	::System::Void EMHAHOLMMML(::System::Boolean PEAMMBJHFOP, ::System::Boolean BBPDDIAAEKH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BAELICLHCNL___C_EMHAHOLMMML_OFFSET))(this, PEAMMBJHFOP, BBPDDIAAEKH);
	}

	::System::Boolean FFOBJPMKELM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BAELICLHCNL___C_FFOBJPMKELM_OFFSET))(this);
	}

	::UnityEngine::Events::UnityAction* GHJKMKHMMAP()
	{
		return ((::UnityEngine::Events::UnityAction*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAELICLHCNL___C_GHJKMKHMMAP_OFFSET))(this);
	}

	::System::String* BMJDOPMHJOM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAELICLHCNL___C_BMJDOPMHJOM_OFFSET))(this);
	}
};
