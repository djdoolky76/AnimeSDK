#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/bool2.h"
#include "unitysdk/Unity/Mathematics/uint2.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_FLOAT2_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C60E30)
#define UNITY_MATHEMATICS_FLOAT2_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C60D00)
#define UNITY_MATHEMATICS_FLOAT2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C610F0)
#define UNITY_MATHEMATICS_FLOAT2_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14C60970)
#define UNITY_MATHEMATICS_FLOAT2_GET_XX_OFFSET UNITYSDK_OFFSET(0x14C61050)
#define UNITY_MATHEMATICS_FLOAT2_GET_XYXY_OFFSET UNITYSDK_OFFSET(0x14C61120)
#define UNITY_MATHEMATICS_FLOAT2_GET_XYX_OFFSET UNITYSDK_OFFSET(0x14C60CE0)
#define UNITY_MATHEMATICS_FLOAT2_GET_XY_OFFSET UNITYSDK_OFFSET(0x14C61140)
#define UNITY_MATHEMATICS_FLOAT2_GET_YY_OFFSET UNITYSDK_OFFSET(0x14C60CA0)
#define UNITY_MATHEMATICS_FLOAT2_OP_ADDITION_1_OFFSET UNITYSDK_OFFSET(0x14C610C0)
#define UNITY_MATHEMATICS_FLOAT2_OP_ADDITION_2_OFFSET UNITYSDK_OFFSET(0x14C61150)
#define UNITY_MATHEMATICS_FLOAT2_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x14C60890)
#define UNITY_MATHEMATICS_FLOAT2_OP_DIVISION_1_OFFSET UNITYSDK_OFFSET(0x14C60A40)
#define UNITY_MATHEMATICS_FLOAT2_OP_DIVISION_2_OFFSET UNITYSDK_OFFSET(0x14C61000)
#define UNITY_MATHEMATICS_FLOAT2_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x14C608C0)
#define UNITY_MATHEMATICS_FLOAT2_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x14C61060)
#define UNITY_MATHEMATICS_FLOAT2_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x14C60D70)
#define UNITY_MATHEMATICS_FLOAT2_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x14C60DF0)
#define UNITY_MATHEMATICS_FLOAT2_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x14C60E10)
#define UNITY_MATHEMATICS_FLOAT2_OP_IMPLICIT_3_OFFSET UNITYSDK_OFFSET(0x14C60E20)
#define UNITY_MATHEMATICS_FLOAT2_OP_IMPLICIT_4_OFFSET UNITYSDK_OFFSET(0x14C61030)
#define UNITY_MATHEMATICS_FLOAT2_OP_IMPLICIT_5_OFFSET UNITYSDK_OFFSET(0x14C61080)
#define UNITY_MATHEMATICS_FLOAT2_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14C60B10)
#define UNITY_MATHEMATICS_FLOAT2_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x14C60A00)
#define UNITY_MATHEMATICS_FLOAT2_OP_LESSTHAN_1_OFFSET UNITYSDK_OFFSET(0x14C60CB0)
#define UNITY_MATHEMATICS_FLOAT2_OP_LESSTHAN_2_OFFSET UNITYSDK_OFFSET(0x14C61090)
#define UNITY_MATHEMATICS_FLOAT2_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x14C609A0)
#define UNITY_MATHEMATICS_FLOAT2_OP_MULTIPLY_1_OFFSET UNITYSDK_OFFSET(0x14C609D0)
#define UNITY_MATHEMATICS_FLOAT2_OP_MULTIPLY_2_OFFSET UNITYSDK_OFFSET(0x14C60DC0)
#define UNITY_MATHEMATICS_FLOAT2_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x14C60940)
#define UNITY_MATHEMATICS_FLOAT2_OP_SUBTRACTION_1_OFFSET UNITYSDK_OFFSET(0x14C60D40)
#define UNITY_MATHEMATICS_FLOAT2_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x14C608F0)
#define UNITY_MATHEMATICS_FLOAT2_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x14C60920)
#define UNITY_MATHEMATICS_FLOAT2_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x14C60A70)
#define UNITY_MATHEMATICS_FLOAT2_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C60E60)
#define UNITY_MATHEMATICS_FLOAT2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C60A80)
#define UNITY_MATHEMATICS_FLOAT2__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C60880)
#define UNITY_MATHEMATICS_FLOAT2__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14C60980)
#define UNITY_MATHEMATICS_FLOAT2__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14C60BD0)
#define UNITY_MATHEMATICS_FLOAT2__CTOR_4_OFFSET UNITYSDK_OFFSET(0x14C60BE0)
#define UNITY_MATHEMATICS_FLOAT2__CTOR_5_OFFSET UNITYSDK_OFFSET(0x14C60DA0)
#define UNITY_MATHEMATICS_FLOAT2__CTOR_OFFSET UNITYSDK_OFFSET(0x14C60860)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int float2_TypeDefinitionIndex = 60495;

	struct alignas(4) float2
	{
		static ::Unity::Mathematics::float2* StaticGet_zero()
		{
			return (::Unity::Mathematics::float2*)Il2CppClass::FromTypeDefinitionIndex(float2_TypeDefinitionIndex)->GetStaticField(0x6630, 1);
		}
		::System::Single x; // 0x10
		::System::Single y; // 0x14

		/*
		::System::Void _ctor(::Unity::Mathematics::int2 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::int2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2__CTOR_OFFSET))(this, EA22924C70403BEB);
		}
		*/

		::System::Void _ctor_1(::System::Single EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2__CTOR_1_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ctor_2(::Unity::Mathematics::uint2 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::uint2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2__CTOR_2_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ctor_3(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2__CTOR_3_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		/*
		::System::Void _ctor_4(::Unity::Mathematics::half2 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::half2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2__CTOR_4_OFFSET))(this, EA22924C70403BEB);
		}
		*/

		/*
		::System::Void _ctor_5(::Unity::Mathematics::double2 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::double2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2__CTOR_5_OFFSET))(this, EA22924C70403BEB);
		}
		*/

		/*
		static ::Unity::Mathematics::float2 op_Addition(::System::Single AFCA99D64D1661F2, ::Unity::Mathematics::float2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float2(*)(::System::Single, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float2 op_Division(::Unity::Mathematics::float2 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::float2, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_DIVISION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float2 op_Subtraction(::Unity::Mathematics::float2 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::float2, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_SUBTRACTION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float2 op_UnaryNegation(::Unity::Mathematics::float2 B46EDD121193FFAE)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_UNARYNEGATION_OFFSET))(B46EDD121193FFAE);
		}
		*/

		/*
		static ::Unity::Mathematics::float2 op_Multiply(::System::Single AFCA99D64D1661F2, ::Unity::Mathematics::float2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float2(*)(::System::Single, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Single get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		/*
		static ::Unity::Mathematics::bool2 op_LessThan(::Unity::Mathematics::float2 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::bool2(*)(::Unity::Mathematics::float2, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_LESSTHAN_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float2 op_Multiply_1(::Unity::Mathematics::float2 AFCA99D64D1661F2, ::Unity::Mathematics::float2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_MULTIPLY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::bool2 op_Inequality(::Unity::Mathematics::float2 AFCA99D64D1661F2, ::Unity::Mathematics::float2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::bool2(*)(::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float2 op_Division_1(::Unity::Mathematics::float2 AFCA99D64D1661F2, ::Unity::Mathematics::float2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_DIVISION_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_TOSTRING_OFFSET))(this);
		}

		/*
		static ::Unity::Mathematics::float2 op_Implicit(::Unity::Mathematics::half2 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::half2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_IMPLICIT_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		::Unity::Mathematics::float2 get_yy()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_GET_YY_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::bool2 op_LessThan_1(::Unity::Mathematics::float2 AFCA99D64D1661F2, ::Unity::Mathematics::float2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::bool2(*)(::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_LESSTHAN_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::Unity::Mathematics::float3 get_xyx()
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_GET_XYX_OFFSET))(this);
		}
		*/

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		/*
		static ::Unity::Mathematics::float2 op_Subtraction_1(::Unity::Mathematics::float2 AFCA99D64D1661F2, ::Unity::Mathematics::float2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_SUBTRACTION_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::bool2 op_GreaterThanOrEqual(::Unity::Mathematics::float2 AFCA99D64D1661F2, ::Unity::Mathematics::float2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::bool2(*)(::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_GREATERTHANOREQUAL_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float2 op_Multiply_2(::Unity::Mathematics::float2 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::float2, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_MULTIPLY_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float2 op_Implicit_1(::Unity::Mathematics::uint2 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::uint2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_IMPLICIT_1_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		static ::Unity::Mathematics::float2 op_Implicit_2(::UnityEngine::Vector2 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::float2(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_IMPLICIT_2_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		static ::Unity::Mathematics::float2 op_Implicit_3(::System::Single EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::float2(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_IMPLICIT_3_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		::System::Boolean Equals_1(::Unity::Mathematics::float2 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_EQUALS_1_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		/*
		static ::Unity::Mathematics::float2 op_Division_2(::System::Single AFCA99D64D1661F2, ::Unity::Mathematics::float2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float2(*)(::System::Single, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_DIVISION_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float2 op_Implicit_4(::Unity::Mathematics::int2 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::int2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_IMPLICIT_4_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		::Unity::Mathematics::float2 get_xx()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_GET_XX_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::float2 op_Explicit(::Unity::Mathematics::double2 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::double2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_EXPLICIT_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		static ::UnityEngine::Vector2 op_Implicit_5(::Unity::Mathematics::float2 EA22924C70403BEB)
		{
			return ((::UnityEngine::Vector2(*)(::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_IMPLICIT_5_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		static ::Unity::Mathematics::bool2 op_LessThan_2(::System::Single AFCA99D64D1661F2, ::Unity::Mathematics::float2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::bool2(*)(::System::Single, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_LESSTHAN_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float2 op_Addition_1(::Unity::Mathematics::float2 AFCA99D64D1661F2, ::Unity::Mathematics::float2 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_ADDITION_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_GETHASHCODE_OFFSET))(this);
		}

		/*
		::Unity::Mathematics::float4 get_xyxy()
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_GET_XYXY_OFFSET))(this);
		}
		*/

		/*
		::Unity::Mathematics::float2 get_xy()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_GET_XY_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::float2 op_Addition_2(::Unity::Mathematics::float2 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::float2, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2_OP_ADDITION_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
