#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ACE9CF7A1E9498E8.h"

#define MIHOYO_HYG_JSONGRAPH_MCOLOR_LERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0xB98B450)
#define MIHOYO_HYG_JSONGRAPH_MCOLOR_LERP_OFFSET UNITYSDK_OFFSET(0xB98B180)
#define MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0xB98B800)
#define MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0xB98B6F0)
#define MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xB98BAD0)
#define MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xB98B910)
#define MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xB98BE10)
#define MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_MULTIPLY_1_OFFSET UNITYSDK_OFFSET(0xB98B5E0)
#define MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_MULTIPLY_2_OFFSET UNITYSDK_OFFSET(0xB98B9C0)
#define MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0xB98B050)
#define MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0xB98B340)
#define MIHOYO_HYG_JSONGRAPH_MCOLOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB98B5C0)
#define MIHOYO_HYG_JSONGRAPH_MCOLOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB98B160)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int MColor_TypeDefinitionIndex = 964;

	struct alignas(4) MColor
	{
		::System::Single r; // 0x10
		::System::Single g; // 0x14
		::System::Single b; // 0x18
		::System::Single a; // 0x1C

		::System::Void _ctor(::System::Single AE218F7B6DB3A24C, ::System::Single EFF8E71D90A1BC5E, ::System::Single E127E220E7FA5ED0, ::System::Single BF834F5665C88EA2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MCOLOR__CTOR_OFFSET))(this, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0, BF834F5665C88EA2);
		}

		::System::Void _ctor_1(::System::Single AE218F7B6DB3A24C, ::System::Single EFF8E71D90A1BC5E, ::System::Single E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MCOLOR__CTOR_1_OFFSET))(this, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0);
		}

		/*
		static ::miHoYo::HYG::JsonGraph::MColor op_Multiply(::System::Single E127E220E7FA5ED0, ::miHoYo::HYG::JsonGraph::MColor BF834F5665C88EA2)
		{
			return ((::miHoYo::HYG::JsonGraph::MColor(*)(::System::Single, ::miHoYo::HYG::JsonGraph::MColor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_MULTIPLY_OFFSET))(E127E220E7FA5ED0, BF834F5665C88EA2);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MColor Lerp(::miHoYo::HYG::JsonGraph::MColor BF834F5665C88EA2, ::miHoYo::HYG::JsonGraph::MColor E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::miHoYo::HYG::JsonGraph::MColor(*)(::miHoYo::HYG::JsonGraph::MColor, ::miHoYo::HYG::JsonGraph::MColor, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MCOLOR_LERP_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MColor op_Subtraction(::miHoYo::HYG::JsonGraph::MColor BF834F5665C88EA2, ::miHoYo::HYG::JsonGraph::MColor E127E220E7FA5ED0)
		{
			return ((::miHoYo::HYG::JsonGraph::MColor(*)(::miHoYo::HYG::JsonGraph::MColor, ::miHoYo::HYG::JsonGraph::MColor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_SUBTRACTION_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MColor LerpUnclamped(::miHoYo::HYG::JsonGraph::MColor BF834F5665C88EA2, ::miHoYo::HYG::JsonGraph::MColor E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::miHoYo::HYG::JsonGraph::MColor(*)(::miHoYo::HYG::JsonGraph::MColor, ::miHoYo::HYG::JsonGraph::MColor, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MCOLOR_LERPUNCLAMPED_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MColor op_Multiply_1(::miHoYo::HYG::JsonGraph::MColor BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
		{
			return ((::miHoYo::HYG::JsonGraph::MColor(*)(::miHoYo::HYG::JsonGraph::MColor, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_MULTIPLY_1_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MColor op_Division(::miHoYo::HYG::JsonGraph::MColor BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
		{
			return ((::miHoYo::HYG::JsonGraph::MColor(*)(::miHoYo::HYG::JsonGraph::MColor, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_DIVISION_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MColor op_Addition(::miHoYo::HYG::JsonGraph::MColor BF834F5665C88EA2, ::miHoYo::HYG::JsonGraph::MColor E127E220E7FA5ED0)
		{
			return ((::miHoYo::HYG::JsonGraph::MColor(*)(::miHoYo::HYG::JsonGraph::MColor, ::miHoYo::HYG::JsonGraph::MColor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_ADDITION_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::ACE9CF7A1E9498E8 op_Implicit(::miHoYo::HYG::JsonGraph::MColor A9CF98C4ADA39894)
		{
			return ((::ACE9CF7A1E9498E8(*)(::miHoYo::HYG::JsonGraph::MColor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_IMPLICIT_OFFSET))(A9CF98C4ADA39894);
		}
		*/

		/*
		static ::miHoYo::HYG::JsonGraph::MColor op_Multiply_2(::miHoYo::HYG::JsonGraph::MColor BF834F5665C88EA2, ::miHoYo::HYG::JsonGraph::MColor E127E220E7FA5ED0)
		{
			return ((::miHoYo::HYG::JsonGraph::MColor(*)(::miHoYo::HYG::JsonGraph::MColor, ::miHoYo::HYG::JsonGraph::MColor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_MULTIPLY_2_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::JsonGraph::MColor AFCA99D64D1661F2, ::miHoYo::HYG::JsonGraph::MColor F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::JsonGraph::MColor, ::miHoYo::HYG::JsonGraph::MColor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::JsonGraph::MColor AFCA99D64D1661F2, ::miHoYo::HYG::JsonGraph::MColor F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::JsonGraph::MColor, ::miHoYo::HYG::JsonGraph::MColor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_MCOLOR_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
