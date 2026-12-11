#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_JSONGRAPH_FLOATCURVEFRAME_COMPARETO_OFFSET UNITYSDK_OFFSET(0xBADCC70)
#define MIHOYO_HYG_JSONGRAPH_FLOATCURVEFRAME_GETTIME_OFFSET UNITYSDK_OFFSET(0xBADCE30)
#define MIHOYO_HYG_JSONGRAPH_FLOATCURVEFRAME_GETVALUE_OFFSET UNITYSDK_OFFSET(0xBADCD90)
#define MIHOYO_HYG_JSONGRAPH_FLOATCURVEFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0xBADCD80)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int FloatCurveFrame_TypeDefinitionIndex = 9870;

	struct alignas(4) FloatCurveFrame
	{
		::System::Single TimePoint; // 0x10
		::System::Single Value; // 0x14

		::System::Void _ctor(::System::Single B26802A5E05A2DDF, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_FLOATCURVEFRAME__CTOR_OFFSET))(this, B26802A5E05A2DDF, E195662459BB85EA);
		}

		/*
		::System::Int32 CompareTo(::miHoYo::HYG::JsonGraph::FloatCurveFrame EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::JsonGraph::FloatCurveFrame))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_FLOATCURVEFRAME_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Single GetValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_FLOATCURVEFRAME_GETVALUE_OFFSET))(this);
		}

		::System::Single GetTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_FLOATCURVEFRAME_GETTIME_OFFSET))(this);
		}
	};
}
