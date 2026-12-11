#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/bool3.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_FLOAT3_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C63180)
#define UNITY_MATHEMATICS_FLOAT3_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C63070)
#define UNITY_MATHEMATICS_FLOAT3_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C63230)
#define UNITY_MATHEMATICS_FLOAT3_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14C63860)
#define UNITY_MATHEMATICS_FLOAT3_GET_XX_OFFSET UNITYSDK_OFFSET(0x14C635F0)
#define UNITY_MATHEMATICS_FLOAT3_GET_XYZ_OFFSET UNITYSDK_OFFSET(0x14C631B0)
#define UNITY_MATHEMATICS_FLOAT3_GET_XY_OFFSET UNITYSDK_OFFSET(0x14C636F0)
#define UNITY_MATHEMATICS_FLOAT3_GET_XZ_OFFSET UNITYSDK_OFFSET(0x14C635B0)
#define UNITY_MATHEMATICS_FLOAT3_GET_YXXY_OFFSET UNITYSDK_OFFSET(0x14C634D0)
#define UNITY_MATHEMATICS_FLOAT3_GET_YYY_OFFSET UNITYSDK_OFFSET(0x14C636D0)
#define UNITY_MATHEMATICS_FLOAT3_GET_YY_OFFSET UNITYSDK_OFFSET(0x14C63110)
#define UNITY_MATHEMATICS_FLOAT3_GET_YZX_OFFSET UNITYSDK_OFFSET(0x14C63620)
#define UNITY_MATHEMATICS_FLOAT3_GET_YZ_OFFSET UNITYSDK_OFFSET(0x14C630B0)
#define UNITY_MATHEMATICS_FLOAT3_GET_ZZYZ_OFFSET UNITYSDK_OFFSET(0x14C63200)
#define UNITY_MATHEMATICS_FLOAT3_GET_ZZ_OFFSET UNITYSDK_OFFSET(0x14C63600)
#define UNITY_MATHEMATICS_FLOAT3_OP_ADDITION_1_OFFSET UNITYSDK_OFFSET(0x14C63640)
#define UNITY_MATHEMATICS_FLOAT3_OP_ADDITION_2_OFFSET UNITYSDK_OFFSET(0x14C63790)
#define UNITY_MATHEMATICS_FLOAT3_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x14C63270)
#define UNITY_MATHEMATICS_FLOAT3_OP_DIVISION_1_OFFSET UNITYSDK_OFFSET(0x14C63830)
#define UNITY_MATHEMATICS_FLOAT3_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x14C63030)
#define UNITY_MATHEMATICS_FLOAT3_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x14C63130)
#define UNITY_MATHEMATICS_FLOAT3_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x14C63250)
#define UNITY_MATHEMATICS_FLOAT3_OP_IMPLICIT_3_OFFSET UNITYSDK_OFFSET(0x14C636B0)
#define UNITY_MATHEMATICS_FLOAT3_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14C630F0)
#define UNITY_MATHEMATICS_FLOAT3_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x14C630C0)
#define UNITY_MATHEMATICS_FLOAT3_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x14C637E0)
#define UNITY_MATHEMATICS_FLOAT3_OP_MULTIPLY_1_OFFSET UNITYSDK_OFFSET(0x14C63670)
#define UNITY_MATHEMATICS_FLOAT3_OP_MULTIPLY_2_OFFSET UNITYSDK_OFFSET(0x14C63700)
#define UNITY_MATHEMATICS_FLOAT3_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x14C635C0)
#define UNITY_MATHEMATICS_FLOAT3_OP_SUBTRACTION_1_OFFSET UNITYSDK_OFFSET(0x14C631D0)
#define UNITY_MATHEMATICS_FLOAT3_OP_SUBTRACTION_2_OFFSET UNITYSDK_OFFSET(0x14C63870)
#define UNITY_MATHEMATICS_FLOAT3_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x14C62FF0)
#define UNITY_MATHEMATICS_FLOAT3_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x14C63740)
#define UNITY_MATHEMATICS_FLOAT3_SET_XY_OFFSET UNITYSDK_OFFSET(0x14C63610)
#define UNITY_MATHEMATICS_FLOAT3_SET_XZ_OFFSET UNITYSDK_OFFSET(0x14C636A0)
#define UNITY_MATHEMATICS_FLOAT3_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C634F0)
#define UNITY_MATHEMATICS_FLOAT3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C632A0)
#define UNITY_MATHEMATICS_FLOAT3__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C63150)
#define UNITY_MATHEMATICS_FLOAT3__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14C63170)
#define UNITY_MATHEMATICS_FLOAT3__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14C63770)
#define UNITY_MATHEMATICS_FLOAT3__CTOR_4_OFFSET UNITYSDK_OFFSET(0x14C637D0)
#define UNITY_MATHEMATICS_FLOAT3__CTOR_5_OFFSET UNITYSDK_OFFSET(0x14C63810)
#define UNITY_MATHEMATICS_FLOAT3__CTOR_OFFSET UNITYSDK_OFFSET(0x14C63120)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int float3_TypeDefinitionIndex = 60505;

	struct alignas(4) float3
	{
		static ::Unity::Mathematics::float3* StaticGet_zero()
		{
			return (::Unity::Mathematics::float3*)Il2CppClass::FromTypeDefinitionIndex(float3_TypeDefinitionIndex)->GetStaticField(0x7CBC, 1);
		}
		::System::Single x; // 0x10
		::System::Single y; // 0x14
		::System::Single z; // 0x18

		::System::Void _ctor(::System::Single EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3__CTOR_OFFSET))(this, EA22924C70403BEB);
		}

		/*
		::System::Void _ctor_1(::Unity::Mathematics::float3 EEE843F1F378FA69)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3__CTOR_1_OFFSET))(this, EEE843F1F378FA69);
		}
		*/

		::System::Void _ctor_2(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single AD411FDC6890B367)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3__CTOR_2_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
		}

		/*
		::System::Void _ctor_3(::System::Single EFF1A49B2A0B062F, ::Unity::Mathematics::float2 E2404F7015E1A8DE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3__CTOR_3_OFFSET))(this, EFF1A49B2A0B062F, E2404F7015E1A8DE);
		}
		*/

		/*
		::System::Void _ctor_4(::Unity::Mathematics::float2 F15820E57966A258, ::System::Single AD411FDC6890B367)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float2, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3__CTOR_4_OFFSET))(this, F15820E57966A258, AD411FDC6890B367);
		}
		*/

		::System::Void _ctor_5(::System::Int32 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3__CTOR_5_OFFSET))(this, EA22924C70403BEB);
		}

		/*
		static ::Unity::Mathematics::float3 op_Subtraction(::Unity::Mathematics::float3 AFCA99D64D1661F2, ::Unity::Mathematics::float3 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_SUBTRACTION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float3 op_Division(::Unity::Mathematics::float3 AFCA99D64D1661F2, ::Unity::Mathematics::float3 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_DIVISION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		/*
		::Unity::Mathematics::float2 get_yz()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_GET_YZ_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::bool3 op_LessThanOrEqual(::Unity::Mathematics::float3 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::bool3(*)(::Unity::Mathematics::float3, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_LESSTHANOREQUAL_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float3 op_Implicit(::System::Int32 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::float3(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_IMPLICIT_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		::Unity::Mathematics::float2 get_yy()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_GET_YY_OFFSET))(this);
		}
		*/

		/*
		static ::UnityEngine::Vector3 op_Implicit_1(::Unity::Mathematics::float3 EA22924C70403BEB)
		{
			return ((::UnityEngine::Vector3(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_IMPLICIT_1_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		::System::Boolean Equals_1(::Unity::Mathematics::float3 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_EQUALS_1_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		/*
		::Unity::Mathematics::float3 get_xyz()
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_GET_XYZ_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::float3 op_Subtraction_1(::Unity::Mathematics::float3 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_SUBTRACTION_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::Unity::Mathematics::float4 get_zzyz()
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_GET_ZZYZ_OFFSET))(this);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::Unity::Mathematics::float3 op_Implicit_2(::System::Single EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::float3(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_IMPLICIT_2_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		static ::Unity::Mathematics::float3 op_Addition(::System::Single AFCA99D64D1661F2, ::Unity::Mathematics::float3 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float3(*)(::System::Single, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_TOSTRING_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		/*
		::Unity::Mathematics::float4 get_yxxy()
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_GET_YXXY_OFFSET))(this);
		}
		*/

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_TOSTRING_1_OFFSET))(this);
		}

		/*
		::Unity::Mathematics::float2 get_xz()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_GET_XZ_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::float3 op_Multiply(::System::Single AFCA99D64D1661F2, ::Unity::Mathematics::float3 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float3(*)(::System::Single, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::Unity::Mathematics::float2 get_xx()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_GET_XX_OFFSET))(this);
		}
		*/

		/*
		::Unity::Mathematics::float2 get_zz()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_GET_ZZ_OFFSET))(this);
		}
		*/

		/*
		::System::Void set_xy(::Unity::Mathematics::float2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_SET_XY_OFFSET))(this, E195662459BB85EA);
		}
		*/

		/*
		::Unity::Mathematics::float3 get_yzx()
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_GET_YZX_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::float3 op_Addition_1(::Unity::Mathematics::float3 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_ADDITION_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float3 op_Multiply_1(::Unity::Mathematics::float3 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_MULTIPLY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::System::Void set_xz(::Unity::Mathematics::float2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_SET_XZ_OFFSET))(this, E195662459BB85EA);
		}
		*/

		/*
		static ::Unity::Mathematics::float3 op_Implicit_3(::UnityEngine::Vector3 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::float3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_IMPLICIT_3_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		::Unity::Mathematics::float3 get_yyy()
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_GET_YYY_OFFSET))(this);
		}
		*/

		/*
		::Unity::Mathematics::float2 get_xy()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_GET_XY_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::float3 op_Multiply_2(::Unity::Mathematics::float3 AFCA99D64D1661F2, ::Unity::Mathematics::float3 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_MULTIPLY_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float3 op_UnaryNegation(::Unity::Mathematics::float3 B46EDD121193FFAE)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_UNARYNEGATION_OFFSET))(B46EDD121193FFAE);
		}
		*/

		/*
		static ::Unity::Mathematics::float3 op_Addition_2(::Unity::Mathematics::float3 AFCA99D64D1661F2, ::Unity::Mathematics::float3 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_ADDITION_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::bool3 op_LessThan(::Unity::Mathematics::float3 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::bool3(*)(::Unity::Mathematics::float3, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_LESSTHAN_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float3 op_Division_1(::Unity::Mathematics::float3 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_DIVISION_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Single get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		/*
		static ::Unity::Mathematics::float3 op_Subtraction_2(::System::Single AFCA99D64D1661F2, ::Unity::Mathematics::float3 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float3(*)(::System::Single, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3_OP_SUBTRACTION_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
