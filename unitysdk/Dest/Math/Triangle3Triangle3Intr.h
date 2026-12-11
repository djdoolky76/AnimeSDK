#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/IntersectionTypes.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

#define DEST_MATH_TRIANGLE3TRIANGLE3INTR_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xA65B680)
#define DEST_MATH_TRIANGLE3TRIANGLE3INTR_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xA65B660)

namespace Dest::Math
{
	inline static constexpr unsigned int Triangle3Triangle3Intr_TypeDefinitionIndex = 25475;

	struct alignas(4) Triangle3Triangle3Intr
	{
		::Dest::Math::IntersectionTypes IntersectionType; // 0x10
		::Dest::Math::IntersectionTypes CoplanarIntersectionType; // 0x14
		::System::Boolean Touching; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 Quantity; // 0x1C
		::miHoYo::HYG::JsonGraph::MVector3 Point0; // 0x20
		::miHoYo::HYG::JsonGraph::MVector3 Point1; // 0x2C
		::miHoYo::HYG::JsonGraph::MVector3 Point2; // 0x38
		::miHoYo::HYG::JsonGraph::MVector3 Point3; // 0x44
		::miHoYo::HYG::JsonGraph::MVector3 Point4; // 0x50
		::miHoYo::HYG::JsonGraph::MVector3 Point5; // 0x5C

		::System::Void set_Item(::System::Int32 A9C7618D29BF4DC0, ::miHoYo::HYG::JsonGraph::MVector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3TRIANGLE3INTR_SET_ITEM_OFFSET))(this, A9C7618D29BF4DC0, E195662459BB85EA);
		}

		::miHoYo::HYG::JsonGraph::MVector3 get_Item(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3TRIANGLE3INTR_GET_ITEM_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
