#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/LayerStreaming/TileLayerCellData.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB6DAF20)

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int LayerStreamingTileConfig_TypeDefinitionIndex = 8403;

	class LayerStreamingTileConfig : public ::System::Object
	{
	public:
		::System::Single cellSize; // 0x10
		::System::Single loadDistance; // 0x14
		::System::Single unloadDistance; // 0x18
		::System::Int32 maxLoadsPerFrame; // 0x1C
		::System::Boolean ignoreYaxis; // 0x20
		::System::Byte _padding0[0x7];
		::System::String* layerDirPath; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::TileLayerCellData>* tilesData; // 0x30
		::System::Int32 tileCacheThreshold; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILECONFIG__CTOR_OFFSET))(this);
		}
	};
}
