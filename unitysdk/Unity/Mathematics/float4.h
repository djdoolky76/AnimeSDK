#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_FLOAT4_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C66EE0)
#define UNITY_MATHEMATICS_FLOAT4_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C667D0)
#define UNITY_MATHEMATICS_FLOAT4_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C66E50)
#define UNITY_MATHEMATICS_FLOAT4_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14C66720)
#define UNITY_MATHEMATICS_FLOAT4_GET_WWWW_OFFSET UNITYSDK_OFFSET(0x14C66B50)
#define UNITY_MATHEMATICS_FLOAT4_GET_WWWX_OFFSET UNITYSDK_OFFSET(0x14C66DD0)
#define UNITY_MATHEMATICS_FLOAT4_GET_WWW_OFFSET UNITYSDK_OFFSET(0x14C66C90)
#define UNITY_MATHEMATICS_FLOAT4_GET_WZYX_OFFSET UNITYSDK_OFFSET(0x14C66AF0)
#define UNITY_MATHEMATICS_FLOAT4_GET_WZY_OFFSET UNITYSDK_OFFSET(0x14C66E90)
#define UNITY_MATHEMATICS_FLOAT4_GET_XXZZ_OFFSET UNITYSDK_OFFSET(0x14C66810)
#define UNITY_MATHEMATICS_FLOAT4_GET_XX_OFFSET UNITYSDK_OFFSET(0x14C66FE0)
#define UNITY_MATHEMATICS_FLOAT4_GET_XYZX_OFFSET UNITYSDK_OFFSET(0x14C66CD0)
#define UNITY_MATHEMATICS_FLOAT4_GET_XYZ_OFFSET UNITYSDK_OFFSET(0x14C66830)
#define UNITY_MATHEMATICS_FLOAT4_GET_XY_OFFSET UNITYSDK_OFFSET(0x14C67040)
#define UNITY_MATHEMATICS_FLOAT4_GET_XZ_OFFSET UNITYSDK_OFFSET(0x14C66C30)
#define UNITY_MATHEMATICS_FLOAT4_GET_YW_OFFSET UNITYSDK_OFFSET(0x14C66FD0)
#define UNITY_MATHEMATICS_FLOAT4_GET_YXW_OFFSET UNITYSDK_OFFSET(0x14C66730)
#define UNITY_MATHEMATICS_FLOAT4_GET_YY_OFFSET UNITYSDK_OFFSET(0x14C66E80)
#define UNITY_MATHEMATICS_FLOAT4_GET_YZXY_OFFSET UNITYSDK_OFFSET(0x14C66BC0)
#define UNITY_MATHEMATICS_FLOAT4_GET_YZXZ_OFFSET UNITYSDK_OFFSET(0x14C66FF0)
#define UNITY_MATHEMATICS_FLOAT4_GET_ZWXY_OFFSET UNITYSDK_OFFSET(0x14C66C40)
#define UNITY_MATHEMATICS_FLOAT4_GET_ZWX_OFFSET UNITYSDK_OFFSET(0x14C66BF0)
#define UNITY_MATHEMATICS_FLOAT4_GET_ZW_OFFSET UNITYSDK_OFFSET(0x14C66F30)
#define UNITY_MATHEMATICS_FLOAT4_GET_ZXYY_OFFSET UNITYSDK_OFFSET(0x14C667A0)
#define UNITY_MATHEMATICS_FLOAT4_GET_ZXYZ_OFFSET UNITYSDK_OFFSET(0x14C67050)
#define UNITY_MATHEMATICS_FLOAT4_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x14C66D50)
#define UNITY_MATHEMATICS_FLOAT4_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x14C66F70)
#define UNITY_MATHEMATICS_FLOAT4_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x14C66AC0)
#define UNITY_MATHEMATICS_FLOAT4_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x14C66B40)
#define UNITY_MATHEMATICS_FLOAT4_OP_IMPLICIT_3_OFFSET UNITYSDK_OFFSET(0x14C66CB0)
#define UNITY_MATHEMATICS_FLOAT4_OP_IMPLICIT_4_OFFSET UNITYSDK_OFFSET(0x14C66CF0)
#define UNITY_MATHEMATICS_FLOAT4_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14C66850)
#define UNITY_MATHEMATICS_FLOAT4_OP_MULTIPLY_1_OFFSET UNITYSDK_OFFSET(0x14C66D10)
#define UNITY_MATHEMATICS_FLOAT4_OP_MULTIPLY_2_OFFSET UNITYSDK_OFFSET(0x14C66E10)
#define UNITY_MATHEMATICS_FLOAT4_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x14C66B70)
#define UNITY_MATHEMATICS_FLOAT4_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x14C66750)
#define UNITY_MATHEMATICS_FLOAT4_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x14C67020)
#define UNITY_MATHEMATICS_FLOAT4_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x14C66EC0)
#define UNITY_MATHEMATICS_FLOAT4_SET_XYZ_OFFSET UNITYSDK_OFFSET(0x14C66B20)
#define UNITY_MATHEMATICS_FLOAT4_SET_XY_OFFSET UNITYSDK_OFFSET(0x14C66ED0)
#define UNITY_MATHEMATICS_FLOAT4_SET_XZ_OFFSET UNITYSDK_OFFSET(0x14C66DC0)
#define UNITY_MATHEMATICS_FLOAT4_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C66880)
#define UNITY_MATHEMATICS_FLOAT4_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C662D0)
#define UNITY_MATHEMATICS_FLOAT4__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C66C10)
#define UNITY_MATHEMATICS_FLOAT4__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14C66C60)
#define UNITY_MATHEMATICS_FLOAT4__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14C66DA0)
#define UNITY_MATHEMATICS_FLOAT4__CTOR_4_OFFSET UNITYSDK_OFFSET(0x14C66DF0)
#define UNITY_MATHEMATICS_FLOAT4__CTOR_5_OFFSET UNITYSDK_OFFSET(0x14C66F40)
#define UNITY_MATHEMATICS_FLOAT4__CTOR_6_OFFSET UNITYSDK_OFFSET(0x14C66FB0)
#define UNITY_MATHEMATICS_FLOAT4__CTOR_OFFSET UNITYSDK_OFFSET(0x14C66AD0)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int float4_TypeDefinitionIndex = 60509;

	struct alignas(4) float4
	{
		static ::Unity::Mathematics::float4* StaticGet_zero()
		{
			return (::Unity::Mathematics::float4*)Il2CppClass::FromTypeDefinitionIndex(float4_TypeDefinitionIndex)->GetStaticField(0xC0AC, 1);
		}
		::System::Single x; // 0x10
		::System::Single y; // 0x14
		::System::Single z; // 0x18
		::System::Single w; // 0x1C

		::System::Void _ctor(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single AD411FDC6890B367, ::System::Single FA30CB9475971A48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, FA30CB9475971A48);
		}

		/*
		::System::Void _ctor_1(::Unity::Mathematics::float2 F15820E57966A258, ::Unity::Mathematics::float2 FF7FA2799013F181)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4__CTOR_1_OFFSET))(this, F15820E57966A258, FF7FA2799013F181);
		}
		*/

		/*
		::System::Void _ctor_2(::Unity::Mathematics::int4 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::int4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4__CTOR_2_OFFSET))(this, EA22924C70403BEB);
		}
		*/

		::System::Void _ctor_3(::System::Int32 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4__CTOR_3_OFFSET))(this, EA22924C70403BEB);
		}

		/*
		::System::Void _ctor_4(::Unity::Mathematics::float2 F15820E57966A258, ::System::Single AD411FDC6890B367, ::System::Single FA30CB9475971A48)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4__CTOR_4_OFFSET))(this, F15820E57966A258, AD411FDC6890B367, FA30CB9475971A48);
		}
		*/

		/*
		::System::Void _ctor_5(::Unity::Mathematics::float3 EEE843F1F378FA69, ::System::Single FA30CB9475971A48)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4__CTOR_5_OFFSET))(this, EEE843F1F378FA69, FA30CB9475971A48);
		}
		*/

		::System::Void _ctor_6(::System::UInt32 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4__CTOR_6_OFFSET))(this, EA22924C70403BEB);
		}

		::System::String* ToString(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_TOSTRING_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		::System::Single get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		/*
		::Unity::Mathematics::float3 get_yxw()
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_YXW_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::float4 op_Subtraction(::Unity::Mathematics::float4 AFCA99D64D1661F2, ::Unity::Mathematics::float4 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float4(*)(::Unity::Mathematics::float4, ::Unity::Mathematics::float4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_OP_SUBTRACTION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::Unity::Mathematics::float4 get_zxyy()
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_ZXYY_OFFSET))(this);
		}
		*/

		/*
		::System::Boolean Equals(::Unity::Mathematics::float4 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_EQUALS_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		/*
		::Unity::Mathematics::float4 get_xxzz()
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_XXZZ_OFFSET))(this);
		}
		*/

		/*
		::Unity::Mathematics::float3 get_xyz()
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_XYZ_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::float4 op_Implicit(::Unity::Mathematics::int4 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::float4(*)(::Unity::Mathematics::int4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_OP_IMPLICIT_OFFSET))(EA22924C70403BEB);
		}
		*/

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_TOSTRING_1_OFFSET))(this);
		}

		/*
		static ::Unity::Mathematics::float4 op_Implicit_1(::UnityEngine::Vector4 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::float4(*)(::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_OP_IMPLICIT_1_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		::Unity::Mathematics::float4 get_wzyx()
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_WZYX_OFFSET))(this);
		}
		*/

		/*
		::System::Void set_xyz(::Unity::Mathematics::float3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_SET_XYZ_OFFSET))(this, E195662459BB85EA);
		}
		*/

		/*
		static ::UnityEngine::Vector4 op_Implicit_2(::Unity::Mathematics::float4 EA22924C70403BEB)
		{
			return ((::UnityEngine::Vector4(*)(::Unity::Mathematics::float4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_OP_IMPLICIT_2_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		::Unity::Mathematics::float4 get_wwww()
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_WWWW_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::float4 op_Multiply(::Unity::Mathematics::float4 AFCA99D64D1661F2, ::Unity::Mathematics::float4 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float4(*)(::Unity::Mathematics::float4, ::Unity::Mathematics::float4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::Unity::Mathematics::float4 get_yzxy()
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_YZXY_OFFSET))(this);
		}
		*/

		/*
		::Unity::Mathematics::float3 get_zwx()
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_ZWX_OFFSET))(this);
		}
		*/

		/*
		::Unity::Mathematics::float2 get_xz()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_XZ_OFFSET))(this);
		}
		*/

		/*
		::Unity::Mathematics::float4 get_zwxy()
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_ZWXY_OFFSET))(this);
		}
		*/

		/*
		::Unity::Mathematics::float3 get_www()
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_WWW_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::float4 op_Implicit_3(::System::UInt32 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::float4(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_OP_IMPLICIT_3_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		::Unity::Mathematics::float4 get_xyzx()
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_XYZX_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::float4 op_Implicit_4(::System::Int32 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::float4(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_OP_IMPLICIT_4_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		static ::Unity::Mathematics::float4 op_Multiply_1(::System::Single AFCA99D64D1661F2, ::Unity::Mathematics::float4 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float4(*)(::System::Single, ::Unity::Mathematics::float4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_OP_MULTIPLY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float4 op_Addition(::Unity::Mathematics::float4 AFCA99D64D1661F2, ::Unity::Mathematics::float4 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float4(*)(::Unity::Mathematics::float4, ::Unity::Mathematics::float4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::System::Void set_xz(::Unity::Mathematics::float2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_SET_XZ_OFFSET))(this, E195662459BB85EA);
		}
		*/

		/*
		::Unity::Mathematics::float4 get_wwwx()
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_WWWX_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::float4 op_Multiply_2(::Unity::Mathematics::float4 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float4(*)(::Unity::Mathematics::float4, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_OP_MULTIPLY_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GETHASHCODE_OFFSET))(this);
		}

		/*
		::Unity::Mathematics::float2 get_yy()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_YY_OFFSET))(this);
		}
		*/

		/*
		::Unity::Mathematics::float3 get_wzy()
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_WZY_OFFSET))(this);
		}
		*/

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		/*
		::System::Void set_xy(::Unity::Mathematics::float2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_SET_XY_OFFSET))(this, E195662459BB85EA);
		}
		*/

		::System::Boolean Equals_1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_EQUALS_1_OFFSET))(this, F16C4ECA8B1113D9);
		}

		/*
		::Unity::Mathematics::float2 get_zw()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_ZW_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::float4 op_Division(::Unity::Mathematics::float4 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float4(*)(::Unity::Mathematics::float4, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_OP_DIVISION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::Unity::Mathematics::float2 get_yw()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_YW_OFFSET))(this);
		}
		*/

		/*
		::Unity::Mathematics::float2 get_xx()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_XX_OFFSET))(this);
		}
		*/

		/*
		::Unity::Mathematics::float4 get_yzxz()
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_YZXZ_OFFSET))(this);
		}
		*/

		/*
		static ::Unity::Mathematics::float4 op_UnaryNegation(::Unity::Mathematics::float4 B46EDD121193FFAE)
		{
			return ((::Unity::Mathematics::float4(*)(::Unity::Mathematics::float4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_OP_UNARYNEGATION_OFFSET))(B46EDD121193FFAE);
		}
		*/

		/*
		::Unity::Mathematics::float2 get_xy()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_XY_OFFSET))(this);
		}
		*/

		/*
		::Unity::Mathematics::float4 get_zxyz()
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4_GET_ZXYZ_OFFSET))(this);
		}
		*/
	};
}
