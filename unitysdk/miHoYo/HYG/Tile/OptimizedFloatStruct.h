#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_GET_FLAG1_OFFSET UNITYSDK_OFFSET(0x9AC0280)
#define MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_GET_FLAG2_OFFSET UNITYSDK_OFFSET(0x9AC0270)
#define MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_GET_FLAG3_OFFSET UNITYSDK_OFFSET(0x9AC02D0)
#define MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_GET_FLOATVALUE_OFFSET UNITYSDK_OFFSET(0x9AC02E0)
#define MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_SET_FLAG1_OFFSET UNITYSDK_OFFSET(0x9AC02B0)
#define MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_SET_FLAG2_OFFSET UNITYSDK_OFFSET(0x9AC0290)
#define MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_SET_FLAG3_OFFSET UNITYSDK_OFFSET(0x9AC0340)
#define MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_SET_FLOATVALUE_OFFSET UNITYSDK_OFFSET(0x9AC0310)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int OptimizedFloatStruct_TypeDefinitionIndex = 2296;

	struct alignas(4) OptimizedFloatStruct
	{
		// static const ::System::Single PRECISION; // 0x0
		// static const ::System::UInt32 BITMASK_FLAG1 = 0x80000000; // 0x0
		// static const ::System::UInt32 BITMASK_FLAG2 = 0x40000000; // 0x0
		// static const ::System::UInt32 BITMASK_FLAG3 = 0x20000000; // 0x0
		// static const ::System::UInt32 BITMASK_SIGN = 0x10000000; // 0x0
		// static const ::System::UInt32 BITMASK_FLOAT_VALUE = 0xFFFFFFF; // 0x0
		// static const ::System::Int32 MAX_FLOAT_VALUE = 0xFFFFFFF; // 0x0
		// static const ::System::Int32 MIN_FLOAT_VALUE = -0xFFFFFFF; // 0x0
		::System::UInt32 bitPackedData; // 0x10

		::System::Boolean get_flag2()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_GET_FLAG2_OFFSET))(this);
		}

		::System::Boolean get_flag1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_GET_FLAG1_OFFSET))(this);
		}

		::System::Void set_flag2(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_SET_FLAG2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_flag1(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_SET_FLAG1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_flag3()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_GET_FLAG3_OFFSET))(this);
		}

		::System::Single get_floatValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_GET_FLOATVALUE_OFFSET))(this);
		}

		::System::Void set_floatValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_SET_FLOATVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_flag3(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OPTIMIZEDFLOATSTRUCT_SET_FLAG3_OFFSET))(this, E195662459BB85EA);
		}
	};
}
