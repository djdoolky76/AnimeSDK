#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_ANGLE_OFFSET UNITYSDK_OFFSET(0xD33C010)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_CLAMPMAGNITUDE_OFFSET UNITYSDK_OFFSET(0xD33AA80)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_DISTANCE_OFFSET UNITYSDK_OFFSET(0xD33BCD0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_DOT_OFFSET UNITYSDK_OFFSET(0xD33A300)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_EQUALS_OFFSET UNITYSDK_OFFSET(0xD33CA10)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD33B880)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_DOWN_OFFSET UNITYSDK_OFFSET(0xD33BF10)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xD33BC00)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_LEFT_OFFSET UNITYSDK_OFFSET(0xD33CCB0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0xD33B020)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_NEGATIVEINFINITY_OFFSET UNITYSDK_OFFSET(0xD33CCF0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_NORMALIZED_OFFSET UNITYSDK_OFFSET(0xD31A2D0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_ONE_OFFSET UNITYSDK_OFFSET(0xD33B8C0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_POSITIVEINFINITY_OFFSET UNITYSDK_OFFSET(0xD33C950)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0xD33C9D0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_SQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0xD33AD20)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_UP_OFFSET UNITYSDK_OFFSET(0xD33CBA0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_ZERO_OFFSET UNITYSDK_OFFSET(0xD33C990)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_LERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0xD33B0A0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_LERP_OFFSET UNITYSDK_OFFSET(0xD33B6F0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_MAX_OFFSET UNITYSDK_OFFSET(0xD33CD30)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_MIN_OFFSET UNITYSDK_OFFSET(0xD33C3B0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_MOVETOWARDS_OFFSET UNITYSDK_OFFSET(0xD33B1C0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_NORMALIZE_OFFSET UNITYSDK_OFFSET(0xD33AD40)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0xD31ACF0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0xD339E90)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD33A640)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0xD33C2F0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD33A9D0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD33A550)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_MULTIPLY_1_OFFSET UNITYSDK_OFFSET(0xD31B390)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0xD31AC10)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0xD31A1E0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0xD33B900)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_REFLECT_OFFSET UNITYSDK_OFFSET(0xD339F70)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_SCALE_1_OFFSET UNITYSDK_OFFSET(0xD33CAD0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_SCALE_OFFSET UNITYSDK_OFFSET(0xD33A460)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xD33A970)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_SET_OFFSET UNITYSDK_OFFSET(0xD33CBE0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_SIGNEDANGLE_OFFSET UNITYSDK_OFFSET(0xD33C540)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_SMOOTHDAMP_OFFSET UNITYSDK_OFFSET(0xD33CEC0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_SQRMAGNITUDE_1_OFFSET UNITYSDK_OFFSET(0xD33C8A0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_SQRMAGNITUDE_OFFSET UNITYSDK_OFFSET(0xD33BF50)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0xD33B9C0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD33A830)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2__CCTOR_OFFSET UNITYSDK_OFFSET(0xD33A3E0)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0xD31AC00)
#define MIHOYO_HYG_JSONGRAPH_MVECTOR2___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD33BC60)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int MVector2_TypeDefinitionIndex = 18128;

	struct alignas(4) MVector2
	{
		static ::miHoYo::HYG::JsonGraph::MVector2* StaticGet_leftVector()
		{
			return (::miHoYo::HYG::JsonGraph::MVector2*)Il2CppClass::FromTypeDefinitionIndex(MVector2_TypeDefinitionIndex)->GetStaticField(0x6F18, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector2* StaticGet_oneVector()
		{
			return (::miHoYo::HYG::JsonGraph::MVector2*)Il2CppClass::FromTypeDefinitionIndex(MVector2_TypeDefinitionIndex)->GetStaticField(0x6F20, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector2* StaticGet_negativeInfinityVector()
		{
			return (::miHoYo::HYG::JsonGraph::MVector2*)Il2CppClass::FromTypeDefinitionIndex(MVector2_TypeDefinitionIndex)->GetStaticField(0x6F28, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector2* StaticGet_upVector()
		{
			return (::miHoYo::HYG::JsonGraph::MVector2*)Il2CppClass::FromTypeDefinitionIndex(MVector2_TypeDefinitionIndex)->GetStaticField(0x6F30, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector2* StaticGet_positiveInfinityVector()
		{
			return (::miHoYo::HYG::JsonGraph::MVector2*)Il2CppClass::FromTypeDefinitionIndex(MVector2_TypeDefinitionIndex)->GetStaticField(0x6F38, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector2* StaticGet_downVector()
		{
			return (::miHoYo::HYG::JsonGraph::MVector2*)Il2CppClass::FromTypeDefinitionIndex(MVector2_TypeDefinitionIndex)->GetStaticField(0x6F40, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector2* StaticGet_zeroVector()
		{
			return (::miHoYo::HYG::JsonGraph::MVector2*)Il2CppClass::FromTypeDefinitionIndex(MVector2_TypeDefinitionIndex)->GetStaticField(0x6F48, 1);
		}
		static ::miHoYo::HYG::JsonGraph::MVector2* StaticGet_rightVector()
		{
			return (::miHoYo::HYG::JsonGraph::MVector2*)Il2CppClass::FromTypeDefinitionIndex(MVector2_TypeDefinitionIndex)->GetStaticField(0x6F50, 1);
		}
		// static const ::System::Single kEpsilon; // 0x0
		::System::Single x; // 0x10
		::System::Single y; // 0x14

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 op_Division(::miHoYo::HYG::JsonGraph::MVector2 BF834F5665C88EA2, ::System::Single AA42009FA25CF70C)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_DIVISION_OFFSET))(BF834F5665C88EA2, AA42009FA25CF70C);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 Reflect(::miHoYo::HYG::JsonGraph::MVector2 A85C9A2EC8DE5CA4, ::miHoYo::HYG::JsonGraph::MVector2 EF3CA9A8E8411FE6)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_REFLECT_OFFSET))(A85C9A2EC8DE5CA4, EF3CA9A8E8411FE6);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 Scale(::miHoYo::HYG::JsonGraph::MVector2 BF834F5665C88EA2, ::miHoYo::HYG::JsonGraph::MVector2 E127E220E7FA5ED0)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_SCALE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::JsonGraph::MVector2 AFCA99D64D1661F2, ::miHoYo::HYG::JsonGraph::MVector2 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		/*
		static ::miHoYo::HYG::JsonGraph::MVector3 op_Implicit(::miHoYo::HYG::JsonGraph::MVector2 EA22924C70403BEB)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_IMPLICIT_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 ClampMagnitude(::miHoYo::HYG::JsonGraph::MVector2 E4FABDE113F0F712, ::System::Single E7DA55FF3C003F8B)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_CLAMPMAGNITUDE_OFFSET))(E4FABDE113F0F712, E7DA55FF3C003F8B);
		}
		*/

		::System::Void Normalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_NORMALIZE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 LerpUnclamped(::miHoYo::HYG::JsonGraph::MVector2 BF834F5665C88EA2, ::miHoYo::HYG::JsonGraph::MVector2 E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_LERPUNCLAMPED_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 MoveTowards(::miHoYo::HYG::JsonGraph::MVector2 E8EE855F8FC58C4C, ::miHoYo::HYG::JsonGraph::MVector2 A729875DF9D84702, ::System::Single A65AE76BB6A73E10)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_MOVETOWARDS_OFFSET))(E8EE855F8FC58C4C, A729875DF9D84702, A65AE76BB6A73E10);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 Lerp(::miHoYo::HYG::JsonGraph::MVector2 BF834F5665C88EA2, ::miHoYo::HYG::JsonGraph::MVector2 E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_LERP_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Single Dot(::miHoYo::HYG::JsonGraph::MVector2 AFCA99D64D1661F2, ::miHoYo::HYG::JsonGraph::MVector2 F80D0E884F6BF686)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_DOT_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 get_one()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_ONE_OFFSET))();
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 op_Multiply(::System::Single AA42009FA25CF70C, ::miHoYo::HYG::JsonGraph::MVector2 BF834F5665C88EA2)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::System::Single, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_MULTIPLY_OFFSET))(AA42009FA25CF70C, BF834F5665C88EA2);
		}
		*/

		/*
		::miHoYo::HYG::JsonGraph::MVector2 get_normalized()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_NORMALIZED_OFFSET))(this);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 op_UnaryNegation(::miHoYo::HYG::JsonGraph::MVector2 BF834F5665C88EA2)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_UNARYNEGATION_OFFSET))(BF834F5665C88EA2);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 op_Multiply_1(::miHoYo::HYG::JsonGraph::MVector2 BF834F5665C88EA2, ::System::Single AA42009FA25CF70C)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_MULTIPLY_1_OFFSET))(BF834F5665C88EA2, AA42009FA25CF70C);
		}
		*/

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF);
		}

		::System::Single get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Single Distance(::miHoYo::HYG::JsonGraph::MVector2 BF834F5665C88EA2, ::miHoYo::HYG::JsonGraph::MVector2 E127E220E7FA5ED0)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_DISTANCE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 get_down()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_DOWN_OFFSET))();
		}
		*/

		/*
		static ::System::Single SqrMagnitude(::miHoYo::HYG::JsonGraph::MVector2 BF834F5665C88EA2)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_SQRMAGNITUDE_OFFSET))(BF834F5665C88EA2);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 op_Subtraction(::miHoYo::HYG::JsonGraph::MVector2 BF834F5665C88EA2, ::miHoYo::HYG::JsonGraph::MVector2 E127E220E7FA5ED0)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_SUBTRACTION_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::System::Single Angle(::miHoYo::HYG::JsonGraph::MVector2 F4191CE07968336A, ::miHoYo::HYG::JsonGraph::MVector2 F057CEE851D2D769)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_ANGLE_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 op_Addition(::miHoYo::HYG::JsonGraph::MVector2 BF834F5665C88EA2, ::miHoYo::HYG::JsonGraph::MVector2 E127E220E7FA5ED0)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_ADDITION_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 op_Implicit_1(::miHoYo::HYG::JsonGraph::MVector3 EA22924C70403BEB)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_IMPLICIT_1_OFFSET))(EA22924C70403BEB);
		}
		*/

		::System::Single get_magnitude()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_MAGNITUDE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 Min(::miHoYo::HYG::JsonGraph::MVector2 AFCA99D64D1661F2, ::miHoYo::HYG::JsonGraph::MVector2 F80D0E884F6BF686)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_MIN_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Single SignedAngle(::miHoYo::HYG::JsonGraph::MVector2 F4191CE07968336A, ::miHoYo::HYG::JsonGraph::MVector2 F057CEE851D2D769)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_SIGNEDANGLE_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
		}
		*/

		::System::Single SqrMagnitude_1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_SQRMAGNITUDE_1_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 get_positiveInfinity()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_POSITIVEINFINITY_OFFSET))();
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 get_zero()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_ZERO_OFFSET))();
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 get_right()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_RIGHT_OFFSET))();
		}
		*/

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Single get_sqrMagnitude()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_SQRMAGNITUDE_OFFSET))(this);
		}

		/*
		::System::Void Scale_1(::miHoYo::HYG::JsonGraph::MVector2 BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_SCALE_1_OFFSET))(this, BE6B880A8A179B1B);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 get_up()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_UP_OFFSET))();
		}
		*/

		::System::Void Set(::System::Single AE85BEB920DDB903, ::System::Single F26FAF9DA41F6384)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_SET_OFFSET))(this, AE85BEB920DDB903, F26FAF9DA41F6384);
		}

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 get_left()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_LEFT_OFFSET))();
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 get_negativeInfinity()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_GET_NEGATIVEINFINITY_OFFSET))();
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 Max(::miHoYo::HYG::JsonGraph::MVector2 AFCA99D64D1661F2, ::miHoYo::HYG::JsonGraph::MVector2 F80D0E884F6BF686)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_MAX_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::JsonGraph::MVector2 AFCA99D64D1661F2, ::miHoYo::HYG::JsonGraph::MVector2 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MVector2 SmoothDamp(::miHoYo::HYG::JsonGraph::MVector2 E8EE855F8FC58C4C, ::miHoYo::HYG::JsonGraph::MVector2 A729875DF9D84702, ::miHoYo::HYG::JsonGraph::MVector2& F7F07EB71BC48B14, ::System::Single EA151A69990C8ADB, ::System::Single B41E24263719792E, ::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2&, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MVECTOR2_SMOOTHDAMP_OFFSET))(E8EE855F8FC58C4C, A729875DF9D84702, F7F07EB71BC48B14, EA151A69990C8ADB, B41E24263719792E, E137857F053F828C);
		}
		*/
	};
}
