#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }

#define MESHDECIMATOR_MATH_VECTOR3_ANGLE_OFFSET UNITYSDK_OFFSET(0x1FBB8D40)
#define MESHDECIMATOR_MATH_VECTOR3_CLAMP_OFFSET UNITYSDK_OFFSET(0x98AD70)
#define MESHDECIMATOR_MATH_VECTOR3_CROSS_OFFSET UNITYSDK_OFFSET(0x1FBBB680)
#define MESHDECIMATOR_MATH_VECTOR3_DOT_OFFSET UNITYSDK_OFFSET(0x1FBBB650)
#define MESHDECIMATOR_MATH_VECTOR3_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x98AEA0)
#define MESHDECIMATOR_MATH_VECTOR3_EQUALS_OFFSET UNITYSDK_OFFSET(0x98AE20)
#define MESHDECIMATOR_MATH_VECTOR3_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x98ADC0)
#define MESHDECIMATOR_MATH_VECTOR3_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x98ABA0)
#define MESHDECIMATOR_MATH_VECTOR3_GET_MAGNITUDESQR_OFFSET UNITYSDK_OFFSET(0x98AB60)
#define MESHDECIMATOR_MATH_VECTOR3_GET_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0x98AB30)
#define MESHDECIMATOR_MATH_VECTOR3_GET_NORMALIZED_OFFSET UNITYSDK_OFFSET(0x98AB80)
#define MESHDECIMATOR_MATH_VECTOR3_LERP_OFFSET UNITYSDK_OFFSET(0x1FBBB6D0)
#define MESHDECIMATOR_MATH_VECTOR3_NORMALIZE_1_OFFSET UNITYSDK_OFFSET(0x1FBBB020)
#define MESHDECIMATOR_MATH_VECTOR3_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x98ACF0)
#define MESHDECIMATOR_MATH_VECTOR3_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x1FBB1320)
#define MESHDECIMATOR_MATH_VECTOR3_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x1FBBB250)
#define MESHDECIMATOR_MATH_VECTOR3_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1FBB1940)
#define MESHDECIMATOR_MATH_VECTOR3_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x1FBBB390)
#define MESHDECIMATOR_MATH_VECTOR3_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x1FBBB3D0)
#define MESHDECIMATOR_MATH_VECTOR3_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1FBBB3B0)
#define MESHDECIMATOR_MATH_VECTOR3_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1FBBB2A0)
#define MESHDECIMATOR_MATH_VECTOR3_OP_MULTIPLY_1_OFFSET UNITYSDK_OFFSET(0x1FBBB230)
#define MESHDECIMATOR_MATH_VECTOR3_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x1FBB1350)
#define MESHDECIMATOR_MATH_VECTOR3_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x1FBB8CE0)
#define MESHDECIMATOR_MATH_VECTOR3_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x1FBBB270)
#define MESHDECIMATOR_MATH_VECTOR3_ORTHONORMALIZE_OFFSET UNITYSDK_OFFSET(0x1FBBB730)
#define MESHDECIMATOR_MATH_VECTOR3_SCALE_1_OFFSET UNITYSDK_OFFSET(0x1FBBB710)
#define MESHDECIMATOR_MATH_VECTOR3_SCALE_OFFSET UNITYSDK_OFFSET(0x98ACD0)
#define MESHDECIMATOR_MATH_VECTOR3_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x98AC20)
#define MESHDECIMATOR_MATH_VECTOR3_SET_OFFSET UNITYSDK_OFFSET(0x5B9200)
#define MESHDECIMATOR_MATH_VECTOR3_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x98AF00)
#define MESHDECIMATOR_MATH_VECTOR3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x98AED0)
#define MESHDECIMATOR_MATH_VECTOR3__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FBBB8A0)
#define MESHDECIMATOR_MATH_VECTOR3__CTOR_1_OFFSET UNITYSDK_OFFSET(0x5B9200)
#define MESHDECIMATOR_MATH_VECTOR3__CTOR_2_OFFSET UNITYSDK_OFFSET(0x98ACB0)
#define MESHDECIMATOR_MATH_VECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0x6D8370)

namespace MeshDecimator::Math
{
	inline static constexpr unsigned int Vector3_TypeDefinitionIndex = 35963;

	struct alignas(4) Vector3
	{
		static ::MeshDecimator::Math::Vector3* StaticGet_zero()
		{
			return (::MeshDecimator::Math::Vector3*)Il2CppClass::FromTypeDefinitionIndex(Vector3_TypeDefinitionIndex)->GetStaticField(0x9220);
		}
		// static const ::System::Single Epsilon; // 0x0
		::System::Single x; // 0x10
		::System::Single y; // 0x14
		::System::Single z; // 0x18

		::System::Void _ctor(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3__CTOR_OFFSET))(this, value);
		}

		::System::Void _ctor_1(::System::Single x, ::System::Single y, ::System::Single z)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3__CTOR_1_OFFSET))(this, x, y, z);
		}

		/*
		::System::Void _ctor_2(::MeshDecimator::Math::Vector3d vector)
		{
			return ((::System::Void(*)(::PVOID, ::MeshDecimator::Math::Vector3d))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3__CTOR_2_OFFSET))(this, vector);
		}
		*/

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3__CCTOR_OFFSET))();
		}

		::System::Single get_Magnitude()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_GET_MAGNITUDE_OFFSET))(this);
		}

		::System::Single get_MagnitudeSqr()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_GET_MAGNITUDESQR_OFFSET))(this);
		}

		/*
		::MeshDecimator::Math::Vector3 get_Normalized()
		{
			return ((::MeshDecimator::Math::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_GET_NORMALIZED_OFFSET))(this);
		}
		*/

		::System::Single get_Item(::System::Int32 index)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_GET_ITEM_OFFSET))(this, index);
		}

		::System::Void set_Item(::System::Int32 index, ::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_SET_ITEM_OFFSET))(this, index, value);
		}

		/*
		static ::MeshDecimator::Math::Vector3 op_Addition(::MeshDecimator::Math::Vector3 a, ::MeshDecimator::Math::Vector3 b)
		{
			return ((::MeshDecimator::Math::Vector3(*)(::MeshDecimator::Math::Vector3, ::MeshDecimator::Math::Vector3))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_OP_ADDITION_OFFSET))(a, b);
		}
		*/

		/*
		static ::MeshDecimator::Math::Vector3 op_Subtraction(::MeshDecimator::Math::Vector3 a, ::MeshDecimator::Math::Vector3 b)
		{
			return ((::MeshDecimator::Math::Vector3(*)(::MeshDecimator::Math::Vector3, ::MeshDecimator::Math::Vector3))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_OP_SUBTRACTION_OFFSET))(a, b);
		}
		*/

		/*
		static ::MeshDecimator::Math::Vector3 op_Multiply(::MeshDecimator::Math::Vector3 a, ::System::Single d)
		{
			return ((::MeshDecimator::Math::Vector3(*)(::MeshDecimator::Math::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_OP_MULTIPLY_OFFSET))(a, d);
		}
		*/

		/*
		static ::MeshDecimator::Math::Vector3 op_Multiply_1(::System::Single d, ::MeshDecimator::Math::Vector3 a)
		{
			return ((::MeshDecimator::Math::Vector3(*)(::System::Single, ::MeshDecimator::Math::Vector3))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_OP_MULTIPLY_1_OFFSET))(d, a);
		}
		*/

		/*
		static ::MeshDecimator::Math::Vector3 op_Division(::MeshDecimator::Math::Vector3 a, ::System::Single d)
		{
			return ((::MeshDecimator::Math::Vector3(*)(::MeshDecimator::Math::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_OP_DIVISION_OFFSET))(a, d);
		}
		*/

		/*
		static ::MeshDecimator::Math::Vector3 op_UnaryNegation(::MeshDecimator::Math::Vector3 a)
		{
			return ((::MeshDecimator::Math::Vector3(*)(::MeshDecimator::Math::Vector3))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_OP_UNARYNEGATION_OFFSET))(a);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::MeshDecimator::Math::Vector3 lhs, ::MeshDecimator::Math::Vector3 rhs)
		{
			return ((::System::Boolean(*)(::MeshDecimator::Math::Vector3, ::MeshDecimator::Math::Vector3))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_OP_EQUALITY_OFFSET))(lhs, rhs);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::MeshDecimator::Math::Vector3 lhs, ::MeshDecimator::Math::Vector3 rhs)
		{
			return ((::System::Boolean(*)(::MeshDecimator::Math::Vector3, ::MeshDecimator::Math::Vector3))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_OP_INEQUALITY_OFFSET))(lhs, rhs);
		}
		*/

		/*
		static ::MeshDecimator::Math::Vector3 op_Explicit(::MeshDecimator::Math::Vector3d v)
		{
			return ((::MeshDecimator::Math::Vector3(*)(::MeshDecimator::Math::Vector3d))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_OP_EXPLICIT_OFFSET))(v);
		}
		*/

		/*
		static ::MeshDecimator::Math::Vector3 op_Implicit(::MeshDecimator::Math::Vector3i v)
		{
			return ((::MeshDecimator::Math::Vector3(*)(::MeshDecimator::Math::Vector3i))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_OP_IMPLICIT_OFFSET))(v);
		}
		*/

		/*
		static ::MeshDecimator::Math::Vector3 op_Implicit_1(::UnityEngine::Vector3 v)
		{
			return ((::MeshDecimator::Math::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_OP_IMPLICIT_1_OFFSET))(v);
		}
		*/

		::System::Void Set(::System::Single x, ::System::Single y, ::System::Single z)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_SET_OFFSET))(this, x, y, z);
		}

		/*
		::System::Void Scale(::MeshDecimator::Math::Vector3& scale)
		{
			return ((::System::Void(*)(::PVOID, ::MeshDecimator::Math::Vector3&))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_SCALE_OFFSET))(this, scale);
		}
		*/

		::System::Void Normalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_NORMALIZE_OFFSET))(this);
		}

		::System::Void Clamp(::System::Single min, ::System::Single max)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_CLAMP_OFFSET))(this, min, max);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* other)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_EQUALS_OFFSET))(this, other);
		}

		/*
		::System::Boolean Equals_1(::MeshDecimator::Math::Vector3 other)
		{
			return ((::System::Boolean(*)(::PVOID, ::MeshDecimator::Math::Vector3))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_EQUALS_1_OFFSET))(this, other);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString_1(::System::String* format)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_TOSTRING_1_OFFSET))(this, format);
		}

		/*
		static ::System::Single Dot(::MeshDecimator::Math::Vector3& lhs, ::MeshDecimator::Math::Vector3& rhs)
		{
			return ((::System::Single(*)(::MeshDecimator::Math::Vector3&, ::MeshDecimator::Math::Vector3&))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_DOT_OFFSET))(lhs, rhs);
		}
		*/

		/*
		static ::System::Void Cross(::MeshDecimator::Math::Vector3& lhs, ::MeshDecimator::Math::Vector3& rhs, ::MeshDecimator::Math::Vector3& result)
		{
			return ((::System::Void(*)(::MeshDecimator::Math::Vector3&, ::MeshDecimator::Math::Vector3&, ::MeshDecimator::Math::Vector3&))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_CROSS_OFFSET))(lhs, rhs, result);
		}
		*/

		/*
		static ::System::Single Angle(::MeshDecimator::Math::Vector3& from, ::MeshDecimator::Math::Vector3& to)
		{
			return ((::System::Single(*)(::MeshDecimator::Math::Vector3&, ::MeshDecimator::Math::Vector3&))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_ANGLE_OFFSET))(from, to);
		}
		*/

		/*
		static ::System::Void Lerp(::MeshDecimator::Math::Vector3& a, ::MeshDecimator::Math::Vector3& b, ::System::Single t, ::MeshDecimator::Math::Vector3& result)
		{
			return ((::System::Void(*)(::MeshDecimator::Math::Vector3&, ::MeshDecimator::Math::Vector3&, ::System::Single, ::MeshDecimator::Math::Vector3&))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_LERP_OFFSET))(a, b, t, result);
		}
		*/

		/*
		static ::System::Void Scale_1(::MeshDecimator::Math::Vector3& a, ::MeshDecimator::Math::Vector3& b, ::MeshDecimator::Math::Vector3& result)
		{
			return ((::System::Void(*)(::MeshDecimator::Math::Vector3&, ::MeshDecimator::Math::Vector3&, ::MeshDecimator::Math::Vector3&))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_SCALE_1_OFFSET))(a, b, result);
		}
		*/

		/*
		static ::System::Void Normalize_1(::MeshDecimator::Math::Vector3& value, ::MeshDecimator::Math::Vector3& result)
		{
			return ((::System::Void(*)(::MeshDecimator::Math::Vector3&, ::MeshDecimator::Math::Vector3&))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_NORMALIZE_1_OFFSET))(value, result);
		}
		*/

		/*
		static ::System::Void OrthoNormalize(::MeshDecimator::Math::Vector3& normal, ::MeshDecimator::Math::Vector3& tangent)
		{
			return ((::System::Void(*)(::MeshDecimator::Math::Vector3&, ::MeshDecimator::Math::Vector3&))((::PBYTE)hIl2Cpp + MESHDECIMATOR_MATH_VECTOR3_ORTHONORMALIZE_OFFSET))(normal, tangent);
		}
		*/
	};
}
