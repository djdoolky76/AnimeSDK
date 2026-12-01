#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define HONEKIOHEBJ___C_HIOBAGMNDPG_OFFSET UNITYSDK_OFFSET(0x188DF120)
#define HONEKIOHEBJ___C_OFNFMIFIHLM_OFFSET UNITYSDK_OFFSET(0x188DF100)
#define HONEKIOHEBJ___C_OGEKGALJIBD_OFFSET UNITYSDK_OFFSET(0x188DF110)
#define HONEKIOHEBJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x188DF0B0)
#define HONEKIOHEBJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x188DF0F0)

inline static constexpr unsigned int HONEKIOHEBJ___c_TypeDefinitionIndex = 50443;

class HONEKIOHEBJ___c : public ::System::Object
{
public:
	static ::System::Func_2<::UnityEngine::Vector3, ::System::Single>** StaticGet___9__12_2()
	{
		return (::System::Func_2<::UnityEngine::Vector3, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(HONEKIOHEBJ___c_TypeDefinitionIndex)->GetStaticField(0x3E010);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HONEKIOHEBJ___c_TypeDefinitionIndex)->GetStaticField(0x3E018);
	}
	static ::System::Func_2<::UnityEngine::Vector3, ::System::Single>** StaticGet___9__12_0()
	{
		return (::System::Func_2<::UnityEngine::Vector3, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(HONEKIOHEBJ___c_TypeDefinitionIndex)->GetStaticField(0x3E020);
	}
	static ::System::Func_2<::UnityEngine::Vector3, ::System::Single>** StaticGet___9__12_1()
	{
		return (::System::Func_2<::UnityEngine::Vector3, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(HONEKIOHEBJ___c_TypeDefinitionIndex)->GetStaticField(0x3E028);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HONEKIOHEBJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HONEKIOHEBJ___C__CTOR_OFFSET))(this);
	}

	::System::Single OFNFMIFIHLM(::UnityEngine::Vector3 JEGKHPIFEKD)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HONEKIOHEBJ___C_OFNFMIFIHLM_OFFSET))(this, JEGKHPIFEKD);
	}

	::System::Single OGEKGALJIBD(::UnityEngine::Vector3 JEGKHPIFEKD)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HONEKIOHEBJ___C_OGEKGALJIBD_OFFSET))(this, JEGKHPIFEKD);
	}

	::System::Single HIOBAGMNDPG(::UnityEngine::Vector3 JEGKHPIFEKD)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HONEKIOHEBJ___C_HIOBAGMNDPG_OFFSET))(this, JEGKHPIFEKD);
	}
};
