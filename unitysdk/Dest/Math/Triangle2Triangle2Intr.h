#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/IntersectionTypes.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"

#define DEST_MATH_TRIANGLE2TRIANGLE2INTR_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xB5F6EC0)
#define DEST_MATH_TRIANGLE2TRIANGLE2INTR_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xB5F6F90)

namespace Dest::Math
{
	inline static constexpr unsigned int Triangle2Triangle2Intr_TypeDefinitionIndex = 8172;

	struct alignas(4) Triangle2Triangle2Intr
	{
		::Dest::Math::IntersectionTypes IntersectionType; // 0x10
		::System::Int32 Quantity; // 0x14
		::miHoYo::HYG::JsonGraph::MVector2 Point0; // 0x18
		::miHoYo::HYG::JsonGraph::MVector2 Point1; // 0x20
		::miHoYo::HYG::JsonGraph::MVector2 Point2; // 0x28
		::miHoYo::HYG::JsonGraph::MVector2 Point3; // 0x30
		::miHoYo::HYG::JsonGraph::MVector2 Point4; // 0x38
		::miHoYo::HYG::JsonGraph::MVector2 Point5; // 0x40

		::miHoYo::HYG::JsonGraph::MVector2 get_Item(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2TRIANGLE2INTR_GET_ITEM_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Void set_Item(::System::Int32 A9C7618D29BF4DC0, ::miHoYo::HYG::JsonGraph::MVector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2TRIANGLE2INTR_SET_ITEM_OFFSET))(this, A9C7618D29BF4DC0, E195662459BB85EA);
		}
	};
}
