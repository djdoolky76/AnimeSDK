#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DEST_MATH_FLOAT6_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xA154E10)
#define DEST_MATH_FLOAT6_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xA154DD0)

namespace Dest::Math
{
	inline static constexpr unsigned int Float6_TypeDefinitionIndex = 23935;

	struct alignas(4) Float6
	{
		::System::Single _0; // 0x10
		::System::Single _1; // 0x14
		::System::Single _2; // 0x18
		::System::Single _3; // 0x1C
		::System::Single _4; // 0x20
		::System::Single _5; // 0x24

		::System::Void set_Item(::System::Int32 A9C7618D29BF4DC0, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_FLOAT6_SET_ITEM_OFFSET))(this, A9C7618D29BF4DC0, E195662459BB85EA);
		}

		::System::Single get_Item(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_FLOAT6_GET_ITEM_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
