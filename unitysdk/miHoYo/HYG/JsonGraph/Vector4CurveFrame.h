#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACE9CF7A1E9498E8.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_JSONGRAPH_VECTOR4CURVEFRAME_COMPARETO_OFFSET UNITYSDK_OFFSET(0xC83B3A0)
#define MIHOYO_HYG_JSONGRAPH_VECTOR4CURVEFRAME_GETTIME_OFFSET UNITYSDK_OFFSET(0xC83B580)
#define MIHOYO_HYG_JSONGRAPH_VECTOR4CURVEFRAME_GETVALUE_OFFSET UNITYSDK_OFFSET(0xC83B4D0)
#define MIHOYO_HYG_JSONGRAPH_VECTOR4CURVEFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0xC83B4C0)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int Vector4CurveFrame_TypeDefinitionIndex = 14496;

	struct alignas(4) Vector4CurveFrame
	{
		::System::Single TimePoint; // 0x10
		::ACE9CF7A1E9498E8 Value; // 0x14

		::System::Void _ctor(::System::Single B26802A5E05A2DDF, ::ACE9CF7A1E9498E8& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::ACE9CF7A1E9498E8&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_VECTOR4CURVEFRAME__CTOR_OFFSET))(this, B26802A5E05A2DDF, E195662459BB85EA);
		}

		/*
		::System::Int32 CompareTo(::miHoYo::HYG::JsonGraph::Vector4CurveFrame EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::JsonGraph::Vector4CurveFrame))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_VECTOR4CURVEFRAME_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::ACE9CF7A1E9498E8 GetValue()
		{
			return ((::ACE9CF7A1E9498E8(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_VECTOR4CURVEFRAME_GETVALUE_OFFSET))(this);
		}

		::System::Single GetTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_VECTOR4CURVEFRAME_GETTIME_OFFSET))(this);
		}
	};
}
