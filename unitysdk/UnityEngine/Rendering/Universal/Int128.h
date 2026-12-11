#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INT128_EQUALS_OFFSET UNITYSDK_OFFSET(0x14E73BE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INT128_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14E73D50)
#define UNITYENGINE_RENDERING_UNIVERSAL_INT128_INT128MUL_OFFSET UNITYSDK_OFFSET(0x14E73C50)
#define UNITYENGINE_RENDERING_UNIVERSAL_INT128_ISNEGATIVE_OFFSET UNITYSDK_OFFSET(0x14E73C40)
#define UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x14E73D10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14E73B10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x14E73E60)
#define UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x14E73D70)
#define UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x14E73DD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x14E73DB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x14E73CE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x14E73BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INT128__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14E73D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_INT128__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14E73DA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INT128__CTOR_OFFSET UNITYSDK_OFFSET(0x14E73BD0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Int128_TypeDefinitionIndex = 48103;

	struct alignas(4) Int128
	{
		::System::Int64 hi; // 0x10
		::System::UInt64 lo; // 0x18

		::System::Void _ctor(::System::Int64 FD3FE608FD6211CB, ::System::UInt64 EBE37CCD1BB7F8FF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INT128__CTOR_OFFSET))(this, FD3FE608FD6211CB, EBE37CCD1BB7F8FF);
		}

		/*
		::System::Void _ctor_1(::UnityEngine::Rendering::Universal::Int128 B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Int128))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INT128__CTOR_1_OFFSET))(this, B46EDD121193FFAE);
		}
		*/

		::System::Void _ctor_2(::System::Int64 EBE37CCD1BB7F8FF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INT128__CTOR_2_OFFSET))(this, EBE37CCD1BB7F8FF);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Rendering::Universal::Int128 FFD93A666AA6B5AC, ::UnityEngine::Rendering::Universal::Int128 EC8B8980795B71AF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::Int128, ::UnityEngine::Rendering::Universal::Int128))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_EQUALITY_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}
		*/

		/*
		static ::UnityEngine::Rendering::Universal::Int128 op_UnaryNegation(::UnityEngine::Rendering::Universal::Int128 B46EDD121193FFAE)
		{
			return ((::UnityEngine::Rendering::Universal::Int128(*)(::UnityEngine::Rendering::Universal::Int128))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_UNARYNEGATION_OFFSET))(B46EDD121193FFAE);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INT128_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsNegative()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INT128_ISNEGATIVE_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Rendering::Universal::Int128 Int128Mul(::System::Int64 AFCA99D64D1661F2, ::System::Int64 F80D0E884F6BF686)
		{
			return ((::UnityEngine::Rendering::Universal::Int128(*)(::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INT128_INT128MUL_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::UnityEngine::Rendering::Universal::Int128 op_Subtraction(::UnityEngine::Rendering::Universal::Int128 AFCA99D64D1661F2, ::UnityEngine::Rendering::Universal::Int128 F80D0E884F6BF686)
		{
			return ((::UnityEngine::Rendering::Universal::Int128(*)(::UnityEngine::Rendering::Universal::Int128, ::UnityEngine::Rendering::Universal::Int128))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_SUBTRACTION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INT128_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_GreaterThan(::UnityEngine::Rendering::Universal::Int128 FFD93A666AA6B5AC, ::UnityEngine::Rendering::Universal::Int128 EC8B8980795B71AF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::Int128, ::UnityEngine::Rendering::Universal::Int128))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_GREATERTHAN_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}
		*/

		/*
		static ::System::Boolean op_LessThan(::UnityEngine::Rendering::Universal::Int128 FFD93A666AA6B5AC, ::UnityEngine::Rendering::Universal::Int128 EC8B8980795B71AF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::Int128, ::UnityEngine::Rendering::Universal::Int128))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_LESSTHAN_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}
		*/

		/*
		static ::UnityEngine::Rendering::Universal::Int128 op_Addition(::UnityEngine::Rendering::Universal::Int128 AFCA99D64D1661F2, ::UnityEngine::Rendering::Universal::Int128 F80D0E884F6BF686)
		{
			return ((::UnityEngine::Rendering::Universal::Int128(*)(::UnityEngine::Rendering::Universal::Int128, ::UnityEngine::Rendering::Universal::Int128))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::Rendering::Universal::Int128 FFD93A666AA6B5AC, ::UnityEngine::Rendering::Universal::Int128 EC8B8980795B71AF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::Int128, ::UnityEngine::Rendering::Universal::Int128))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_INEQUALITY_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}
		*/

		/*
		static ::System::Double op_Explicit(::UnityEngine::Rendering::Universal::Int128 B46EDD121193FFAE)
		{
			return ((::System::Double(*)(::UnityEngine::Rendering::Universal::Int128))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INT128_OP_EXPLICIT_OFFSET))(B46EDD121193FFAE);
		}
		*/
	};
}
