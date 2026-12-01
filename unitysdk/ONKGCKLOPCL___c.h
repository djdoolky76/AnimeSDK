#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PDNDCNLOADN;
namespace MoleMole { class UISocialCircleLevelRowWidgetController_Data; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine::Events { class UnityAction; }

#define ONKGCKLOPCL___C_AJAHILLEGLD_OFFSET UNITYSDK_OFFSET(0x19282AE0)
#define ONKGCKLOPCL___C_ANBCNKANFBN_OFFSET UNITYSDK_OFFSET(0x19282BC0)
#define ONKGCKLOPCL___C_JAEBOIJNGNJ_OFFSET UNITYSDK_OFFSET(0x192829C0)
#define ONKGCKLOPCL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19282970)
#define ONKGCKLOPCL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x192829B0)

inline static constexpr unsigned int ONKGCKLOPCL___c_TypeDefinitionIndex = 52007;

class ONKGCKLOPCL___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__15_1()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(ONKGCKLOPCL___c_TypeDefinitionIndex)->GetStaticField(0x387A0);
	}
	static ::System::Func_2<::PDNDCNLOADN*, ::System::Object*>** StaticGet___9__14_3()
	{
		return (::System::Func_2<::PDNDCNLOADN*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ONKGCKLOPCL___c_TypeDefinitionIndex)->GetStaticField(0x387A8);
	}
	static ::System::Func_2<::PDNDCNLOADN*, ::System::Boolean>** StaticGet___9__14_2()
	{
		return (::System::Func_2<::PDNDCNLOADN*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ONKGCKLOPCL___c_TypeDefinitionIndex)->GetStaticField(0x387B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ONKGCKLOPCL___c_TypeDefinitionIndex)->GetStaticField(0x387B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONKGCKLOPCL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKGCKLOPCL___C__CTOR_OFFSET))(this);
	}

	::MoleMole::UISocialCircleLevelRowWidgetController_Data* JAEBOIJNGNJ(::PDNDCNLOADN* ONFHHJELJBN)
	{
		return ((::MoleMole::UISocialCircleLevelRowWidgetController_Data*(*)(::PVOID, ::PDNDCNLOADN*))((::PBYTE)hIl2Cpp + ONKGCKLOPCL___C_JAEBOIJNGNJ_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void AJAHILLEGLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKGCKLOPCL___C_AJAHILLEGLD_OFFSET))(this);
	}

	::System::Boolean ANBCNKANFBN(::PDNDCNLOADN* ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::PDNDCNLOADN*))((::PBYTE)hIl2Cpp + ONKGCKLOPCL___C_ANBCNKANFBN_OFFSET))(this, ONFHHJELJBN);
	}
};
