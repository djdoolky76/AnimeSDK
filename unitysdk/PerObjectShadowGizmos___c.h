#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define PEROBJECTSHADOWGIZMOS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED2A230)
#define PEROBJECTSHADOWGIZMOS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1ED2A270)
#define PEROBJECTSHADOWGIZMOS___C__DRAWGIZMOS_B__10_0_OFFSET UNITYSDK_OFFSET(0x1ED2A280)
#define PEROBJECTSHADOWGIZMOS___C__DRAWGIZMOS_B__10_1_OFFSET UNITYSDK_OFFSET(0x1ED2A2B0)

inline static constexpr unsigned int PerObjectShadowGizmos___c_TypeDefinitionIndex = 27792;

class PerObjectShadowGizmos___c : public ::System::Object
{
public:
	static ::System::Func_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>** StaticGet___9__10_1()
	{
		return (::System::Func_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(PerObjectShadowGizmos___c_TypeDefinitionIndex)->GetStaticField(0x242A0);
	}
	static ::System::Func_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3>** StaticGet___9__10_0()
	{
		return (::System::Func_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(PerObjectShadowGizmos___c_TypeDefinitionIndex)->GetStaticField(0x242A8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PerObjectShadowGizmos___c_TypeDefinitionIndex)->GetStaticField(0x242B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PEROBJECTSHADOWGIZMOS___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEROBJECTSHADOWGIZMOS___C__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 _DrawGizmos_b__10_0(::UnityEngine::Vector3 a, ::UnityEngine::Vector3 b)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PEROBJECTSHADOWGIZMOS___C__DRAWGIZMOS_B__10_0_OFFSET))(this, a, b);
	}

	::UnityEngine::Vector3 _DrawGizmos_b__10_1(::UnityEngine::Vector3 x)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PEROBJECTSHADOWGIZMOS___C__DRAWGIZMOS_B__10_1_OFFSET))(this, x);
	}
};
