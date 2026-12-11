#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"

#define MIHOYO_HYG_TILE_FLATLAYOUTTILEFEATURE_GET_ISCALCULATED_OFFSET UNITYSDK_OFFSET(0x8A671C0)
#define MIHOYO_HYG_TILE_FLATLAYOUTTILEFEATURE_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x8A671E0)
#define MIHOYO_HYG_TILE_FLATLAYOUTTILEFEATURE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x8A67110)
#define MIHOYO_HYG_TILE_FLATLAYOUTTILEFEATURE_SET_ISCALCULATED_OFFSET UNITYSDK_OFFSET(0x8A671D0)
#define MIHOYO_HYG_TILE_FLATLAYOUTTILEFEATURE_SET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x8A671F0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int FlatLayoutTileFeature_TypeDefinitionIndex = 20302;

	struct alignas(4) FlatLayoutTileFeature
	{
		::System::Byte forwardRightElevation; // 0x10
		::System::Byte backwardRightElevation; // 0x11
		::System::Byte backwardLeftElevation; // 0x12
		::System::Byte forwardLeftElevation; // 0x13
		::System::Byte forwardRightType; // 0x14
		::System::Byte backwardRightType; // 0x15
		::System::Byte backwardLeftType; // 0x16
		::System::Byte forwardLeftType; // 0x17
		::System::Byte bitpackedData; // 0x18

		/*
		static ::miHoYo::HYG::Tile::TileFeature op_Implicit(::miHoYo::HYG::Tile::FlatLayoutTileFeature B3DE84614E318653)
		{
			return ((::miHoYo::HYG::Tile::TileFeature(*)(::miHoYo::HYG::Tile::FlatLayoutTileFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_FLATLAYOUTTILEFEATURE_OP_IMPLICIT_OFFSET))(B3DE84614E318653);
		}
		*/

		::System::Boolean get_IsCalculated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_FLATLAYOUTTILEFEATURE_GET_ISCALCULATED_OFFSET))(this);
		}

		::System::Void set_IsCalculated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_FLATLAYOUTTILEFEATURE_SET_ISCALCULATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_FLATLAYOUTTILEFEATURE_GET_ISDIRTY_OFFSET))(this);
		}

		::System::Void set_IsDirty(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_FLATLAYOUTTILEFEATURE_SET_ISDIRTY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
