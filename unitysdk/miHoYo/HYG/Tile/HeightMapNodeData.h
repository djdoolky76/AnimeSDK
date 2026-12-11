#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_GET_HEIGHTVALUE_OFFSET UNITYSDK_OFFSET(0xB507AD0)
#define MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_GET_ISBLURALLOWED_OFFSET UNITYSDK_OFFSET(0xB5079D0)
#define MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_GET_ISBLURINCLUDED_OFFSET UNITYSDK_OFFSET(0xB507B00)
#define MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_GET_ISCALCULATED_OFFSET UNITYSDK_OFFSET(0xB5079E0)
#define MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xB507B40)
#define MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xB5079F0)
#define MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_SET_HEIGHTVALUE_OFFSET UNITYSDK_OFFSET(0xB507940)
#define MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_SET_ISBLURALLOWED_OFFSET UNITYSDK_OFFSET(0xB507B20)
#define MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_SET_ISBLURINCLUDED_OFFSET UNITYSDK_OFFSET(0xB507990)
#define MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_SET_ISCALCULATED_OFFSET UNITYSDK_OFFSET(0xB5079B0)
#define MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_SET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xB507B70)
#define MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xB507B10)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int HeightMapNodeData_TypeDefinitionIndex = 7733;

	struct alignas(4) HeightMapNodeData
	{
		static ::miHoYo::HYG::Tile::HeightMapNodeData* StaticGet_defaultData()
		{
			return (::miHoYo::HYG::Tile::HeightMapNodeData*)Il2CppClass::FromTypeDefinitionIndex(HeightMapNodeData_TypeDefinitionIndex)->GetStaticField(0x6D80, 1);
		}
		// static const ::System::Single PRECISION; // 0x0
		// static const ::System::UInt32 BITMASK_IS_BLUR_ALLLOWED = 0x80000000; // 0x0
		// static const ::System::UInt32 BITMASK_IS_BLUR_INCLUDED = 0x40000000; // 0x0
		// static const ::System::UInt32 BITMASK_IS_CALCULATED = 0x20000000; // 0x0
		// static const ::System::UInt32 BITMASK_SIGN = 0x10000000; // 0x0
		// static const ::System::UInt32 BITMASK_HEIGHT_VALUE = 0xFFFFFFF; // 0x0
		// static const ::System::Int32 MAX_HEIGHT_VALUE = 0xFFFFFFF; // 0x0
		// static const ::System::Int32 MIN_HEIGHT_VALUE = -0xFFFFFFF; // 0x0
		::System::UInt32 bitPackedData; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA__CCTOR_OFFSET))();
		}

		::System::Void set_heightValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_SET_HEIGHTVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_isBlurIncluded(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_SET_ISBLURINCLUDED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_isCalculated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_SET_ISCALCULATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_isBlurAllowed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_GET_ISBLURALLOWED_OFFSET))(this);
		}

		::System::Boolean get_isCalculated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_GET_ISCALCULATED_OFFSET))(this);
		}

		/*
		static ::System::Single op_Implicit(::miHoYo::HYG::Tile::HeightMapNodeData F4F6D2D25E2C6FEF)
		{
			return ((::System::Single(*)(::miHoYo::HYG::Tile::HeightMapNodeData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_OP_IMPLICIT_OFFSET))(F4F6D2D25E2C6FEF);
		}
		*/

		::System::Boolean get_isBlurIncluded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_GET_ISBLURINCLUDED_OFFSET))(this);
		}

		::System::Boolean get_isDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_GET_ISDIRTY_OFFSET))(this);
		}

		::System::Void set_isBlurAllowed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_SET_ISBLURALLOWED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_heightValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_GET_HEIGHTVALUE_OFFSET))(this);
		}

		::System::Void set_isDirty(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_HEIGHTMAPNODEDATA_SET_ISDIRTY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
