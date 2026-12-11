#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_EQUALS_OFFSET UNITYSDK_OFFSET(0x14CAB450)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14CAB720)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x14CAAE30)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x14CAAF90)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14CAB0A0)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x14CAB190)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x14CAAC10)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x14CAAD10)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL1__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CAAF50)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SphericalHarmonicsL1_TypeDefinitionIndex = 54273;

	struct alignas(4) SphericalHarmonicsL1
	{
		static ::UnityEngine::Rendering::SphericalHarmonicsL1* StaticGet_zero()
		{
			return (::UnityEngine::Rendering::SphericalHarmonicsL1*)Il2CppClass::FromTypeDefinitionIndex(SphericalHarmonicsL1_TypeDefinitionIndex)->GetStaticField(0xAB08, 1);
		}
		::UnityEngine::Vector4 shAr; // 0x10
		::UnityEngine::Vector4 shAg; // 0x20
		::UnityEngine::Vector4 shAb; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL1__CCTOR_OFFSET))();
		}

		/*
		static ::UnityEngine::Rendering::SphericalHarmonicsL1 op_Multiply(::UnityEngine::Rendering::SphericalHarmonicsL1 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::UnityEngine::Rendering::SphericalHarmonicsL1(*)(::UnityEngine::Rendering::SphericalHarmonicsL1, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::UnityEngine::Rendering::SphericalHarmonicsL1 op_Subtraction(::UnityEngine::Rendering::SphericalHarmonicsL1 AFCA99D64D1661F2, ::UnityEngine::Rendering::SphericalHarmonicsL1 F80D0E884F6BF686)
		{
			return ((::UnityEngine::Rendering::SphericalHarmonicsL1(*)(::UnityEngine::Rendering::SphericalHarmonicsL1, ::UnityEngine::Rendering::SphericalHarmonicsL1))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_OP_SUBTRACTION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::UnityEngine::Rendering::SphericalHarmonicsL1 op_Addition(::UnityEngine::Rendering::SphericalHarmonicsL1 AFCA99D64D1661F2, ::UnityEngine::Rendering::SphericalHarmonicsL1 F80D0E884F6BF686)
		{
			return ((::UnityEngine::Rendering::SphericalHarmonicsL1(*)(::UnityEngine::Rendering::SphericalHarmonicsL1, ::UnityEngine::Rendering::SphericalHarmonicsL1))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::UnityEngine::Rendering::SphericalHarmonicsL1 op_Division(::UnityEngine::Rendering::SphericalHarmonicsL1 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::UnityEngine::Rendering::SphericalHarmonicsL1(*)(::UnityEngine::Rendering::SphericalHarmonicsL1, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_OP_DIVISION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Rendering::SphericalHarmonicsL1 AFCA99D64D1661F2, ::UnityEngine::Rendering::SphericalHarmonicsL1 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::SphericalHarmonicsL1, ::UnityEngine::Rendering::SphericalHarmonicsL1))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::Rendering::SphericalHarmonicsL1 AFCA99D64D1661F2, ::UnityEngine::Rendering::SphericalHarmonicsL1 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::SphericalHarmonicsL1, ::UnityEngine::Rendering::SphericalHarmonicsL1))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SPHERICALHARMONICSL1_GETHASHCODE_OFFSET))(this);
		}
	};
}
