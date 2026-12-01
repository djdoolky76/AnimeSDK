#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AKBFAIMFNNK;
class KAKGMOJDGPH;
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Events { class UnityAction; }

#define GPEPAGJNIAO___C_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x17E24050)
#define GPEPAGJNIAO___C_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x17E247D0)
#define GPEPAGJNIAO___C_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x17E24160)
#define GPEPAGJNIAO___C_NJJMGEDNKAE_OFFSET UNITYSDK_OFFSET(0x17E24600)
#define GPEPAGJNIAO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E24000)
#define GPEPAGJNIAO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17E24040)

inline static constexpr unsigned int GPEPAGJNIAO___c_TypeDefinitionIndex = 86158;

class GPEPAGJNIAO___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::UIControllerContextBase*>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::MoleMole::UIControllerContextBase*>**)Il2CppClass::FromTypeDefinitionIndex(GPEPAGJNIAO___c_TypeDefinitionIndex)->GetStaticField(0x3AA00);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GPEPAGJNIAO___c_TypeDefinitionIndex)->GetStaticField(0x3AA08);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__1_3()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(GPEPAGJNIAO___c_TypeDefinitionIndex)->GetStaticField(0x3AA10);
	}
	static ::System::Func_2<::AKBFAIMFNNK*, ::KAKGMOJDGPH*>** StaticGet___9__2_0()
	{
		return (::System::Func_2<::AKBFAIMFNNK*, ::KAKGMOJDGPH*>**)Il2CppClass::FromTypeDefinitionIndex(GPEPAGJNIAO___c_TypeDefinitionIndex)->GetStaticField(0x3AA18);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__1_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GPEPAGJNIAO___c_TypeDefinitionIndex)->GetStaticField(0x3AA20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPEPAGJNIAO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEPAGJNIAO___C__CTOR_OFFSET))(this);
	}

	::System::String* DHBEGCGNEJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEPAGJNIAO___C_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::Void MJANKGPMLCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEPAGJNIAO___C_MJANKGPMLCA_OFFSET))(this);
	}

	::KAKGMOJDGPH* NJJMGEDNKAE(::AKBFAIMFNNK* FAKOBNJCFFK)
	{
		return ((::KAKGMOJDGPH*(*)(::PVOID, ::AKBFAIMFNNK*))((::PBYTE)hIl2Cpp + GPEPAGJNIAO___C_NJJMGEDNKAE_OFFSET))(this, FAKOBNJCFFK);
	}

	::MoleMole::UIControllerContextBase* FDHHAKKGFEH()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEPAGJNIAO___C_FDHHAKKGFEH_OFFSET))(this);
	}
};
