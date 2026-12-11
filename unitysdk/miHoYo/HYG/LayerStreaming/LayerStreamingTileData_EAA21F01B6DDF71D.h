#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_EAA21F01B6DDF71D_F94B72BA559D28B2_OFFSET UNITYSDK_OFFSET(0xB72CA90)

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int LayerStreamingTileData_EAA21F01B6DDF71D_TypeDefinitionIndex = 8596;

	struct alignas(4) LayerStreamingTileData_EAA21F01B6DDF71D
	{
		::System::Int64 F105B7E178D49A7B; // 0x10
		::System::Int64 BA03D0436AECB2ED; // 0x18

		::System::Int64 F94B72BA559D28B2()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEDATA_EAA21F01B6DDF71D_F94B72BA559D28B2_OFFSET))(this);
		}
	};
}
