#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine::Events { class UnityAction; }

#define GEEJFABJMHI___C_MDIPFJICCPE_OFFSET UNITYSDK_OFFSET(0x151DE3C0)
#define GEEJFABJMHI___C_NBLDABPGNPL_OFFSET UNITYSDK_OFFSET(0x151DE3D0)
#define GEEJFABJMHI___C_ONCCFLMBJJF_OFFSET UNITYSDK_OFFSET(0x151DE3A0)
#define GEEJFABJMHI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151DE350)
#define GEEJFABJMHI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151DE390)

inline static constexpr unsigned int GEEJFABJMHI___c_TypeDefinitionIndex = 90225;

class GEEJFABJMHI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GEEJFABJMHI___c_TypeDefinitionIndex)->GetStaticField(0x43CD0);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__7_2()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(GEEJFABJMHI___c_TypeDefinitionIndex)->GetStaticField(0x43CD8);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__7_1()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(GEEJFABJMHI___c_TypeDefinitionIndex)->GetStaticField(0x43CE0);
	}
	static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__7_5()
	{
		return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GEEJFABJMHI___c_TypeDefinitionIndex)->GetStaticField(0x43CE8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEEJFABJMHI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEJFABJMHI___C__CTOR_OFFSET))(this);
	}

	::System::Boolean ONCCFLMBJJF(::System::Int32 IGDADEKCFMG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEEJFABJMHI___C_ONCCFLMBJJF_OFFSET))(this, IGDADEKCFMG);
	}

	::System::Void MDIPFJICCPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEJFABJMHI___C_MDIPFJICCPE_OFFSET))(this);
	}

	::System::Void NBLDABPGNPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEJFABJMHI___C_NBLDABPGNPL_OFFSET))(this);
	}
};
