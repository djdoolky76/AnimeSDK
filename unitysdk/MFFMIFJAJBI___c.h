#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EJEHPOBNFMP;
namespace MoleMole { class UISummerEventRewardRowWidgetController_Data; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }
namespace UnityEngine::Events { class UnityAction; }

#define MFFMIFJAJBI___C_BDJMGDPOFDN_OFFSET UNITYSDK_OFFSET(0x14DDB230)
#define MFFMIFJAJBI___C_HGBIBIHNNDE_OFFSET UNITYSDK_OFFSET(0x14DDB390)
#define MFFMIFJAJBI___C_LHLPDBFFDGM_OFFSET UNITYSDK_OFFSET(0x14DDB000)
#define MFFMIFJAJBI___C_ONNAELIGGJD_OFFSET UNITYSDK_OFFSET(0x14DDAFD0)
#define MFFMIFJAJBI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DDAF80)
#define MFFMIFJAJBI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDAFC0)

inline static constexpr unsigned int MFFMIFJAJBI___c_TypeDefinitionIndex = 83856;

class MFFMIFJAJBI___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Object*, ::System::Int32>** StaticGet___9__37_0()
	{
		return (::System::Func_2<::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MFFMIFJAJBI___c_TypeDefinitionIndex)->GetStaticField(0x3B690);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MFFMIFJAJBI___c_TypeDefinitionIndex)->GetStaticField(0x3B698);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__35_4()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(MFFMIFJAJBI___c_TypeDefinitionIndex)->GetStaticField(0x3B6A0);
	}
	static ::System::Func_2<::EJEHPOBNFMP*, ::System::Object*>** StaticGet___9__36_1()
	{
		return (::System::Func_2<::EJEHPOBNFMP*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MFFMIFJAJBI___c_TypeDefinitionIndex)->GetStaticField(0x3B6A8);
	}
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__35_11()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MFFMIFJAJBI___c_TypeDefinitionIndex)->GetStaticField(0x3B6B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFFMIFJAJBI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFFMIFJAJBI___C__CTOR_OFFSET))(this);
	}

	::System::Int32 ONNAELIGGJD(::MoleMole::UISummerEventRewardRowWidgetController_Data* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UISummerEventRewardRowWidgetController_Data*))((::PBYTE)hIl2Cpp + MFFMIFJAJBI___C_ONNAELIGGJD_OFFSET))(this, EHFMEBFEKIL);
	}

	::System::Int32 LHLPDBFFDGM(::MoleMole::UISummerEventRewardRowWidgetController_Data* KMNMBHBFMAD, ::MoleMole::UISummerEventRewardRowWidgetController_Data* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UISummerEventRewardRowWidgetController_Data*, ::MoleMole::UISummerEventRewardRowWidgetController_Data*))((::PBYTE)hIl2Cpp + MFFMIFJAJBI___C_LHLPDBFFDGM_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}

	::System::Void BDJMGDPOFDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFFMIFJAJBI___C_BDJMGDPOFDN_OFFSET))(this);
	}

	::MoleMole::UISummerEventRewardRowWidgetController_Data* HGBIBIHNNDE(::EJEHPOBNFMP* FAKOBNJCFFK)
	{
		return ((::MoleMole::UISummerEventRewardRowWidgetController_Data*(*)(::PVOID, ::EJEHPOBNFMP*))((::PBYTE)hIl2Cpp + MFFMIFJAJBI___C_HGBIBIHNNDE_OFFSET))(this, FAKOBNJCFFK);
	}
};
