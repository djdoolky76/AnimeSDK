#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

#define MIHOYO_HYG_JSONGRAPH_VECTOR3CURVEFRAME_COMPARETO_OFFSET UNITYSDK_OFFSET(0xB3A5CE0)
#define MIHOYO_HYG_JSONGRAPH_VECTOR3CURVEFRAME_GETTIME_OFFSET UNITYSDK_OFFSET(0xB3A5EA0)
#define MIHOYO_HYG_JSONGRAPH_VECTOR3CURVEFRAME_GETVALUE_OFFSET UNITYSDK_OFFSET(0xB3A5DF0)
#define MIHOYO_HYG_JSONGRAPH_VECTOR3CURVEFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A5F40)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int Vector3CurveFrame_TypeDefinitionIndex = 7340;

	struct alignas(4) Vector3CurveFrame
	{
		::System::Single TimePoint; // 0x10
		::miHoYo::HYG::JsonGraph::MVector3 Value; // 0x14

		::System::Void _ctor(::System::Single B26802A5E05A2DDF, ::miHoYo::HYG::JsonGraph::MVector3& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_VECTOR3CURVEFRAME__CTOR_OFFSET))(this, B26802A5E05A2DDF, E195662459BB85EA);
		}

		/*
		::System::Int32 CompareTo(::miHoYo::HYG::JsonGraph::Vector3CurveFrame EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::JsonGraph::Vector3CurveFrame))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_VECTOR3CURVEFRAME_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::miHoYo::HYG::JsonGraph::MVector3 GetValue()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_VECTOR3CURVEFRAME_GETVALUE_OFFSET))(this);
		}

		::System::Single GetTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_VECTOR3CURVEFRAME_GETTIME_OFFSET))(this);
		}
	};
}
