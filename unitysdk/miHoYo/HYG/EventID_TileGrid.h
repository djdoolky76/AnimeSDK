#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_TileGrid_TypeDefinitionIndex = 12870;

	class EventID_TileGrid : public ::System::Object
	{
	public:
		// static const ::System::Int32 AfterWorldResModified = 0x36B0; // 0x0
		// static const ::System::Int32 TerrainShadowStateChanged = 0x36B1; // 0x0
		// static const ::System::Int32 PackedTransformStateChanged = 0x36B2; // 0x0
	};
}
