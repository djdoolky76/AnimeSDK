#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG::LayerStreaming { class LayerStreamingTileConfig; }

#define MIHOYO_HYG_LAYERSTREAMING_TILELAYEROBJECT_AWAKE_OFFSET UNITYSDK_OFFSET(0xCD0AE50)
#define MIHOYO_HYG_LAYERSTREAMING_TILELAYEROBJECT_INIT_OFFSET UNITYSDK_OFFSET(0xCD0ADB0)
#define MIHOYO_HYG_LAYERSTREAMING_TILELAYEROBJECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCD0AC70)
#define MIHOYO_HYG_LAYERSTREAMING_TILELAYEROBJECT_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xCD0ABD0)
#define MIHOYO_HYG_LAYERSTREAMING_TILELAYEROBJECT_UPDATE_OFFSET UNITYSDK_OFFSET(0xCD0AD10)
#define MIHOYO_HYG_LAYERSTREAMING_TILELAYEROBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xCD0AEF0)

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int TileLayerObject_TypeDefinitionIndex = 16067;

	class TileLayerObject : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::LayerStreaming::LayerStreamingTileConfig* TileConfig; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_TILELAYEROBJECT__CTOR_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_TILELAYEROBJECT_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_TILELAYEROBJECT_ONDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_TILELAYEROBJECT_UPDATE_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_TILELAYEROBJECT_INIT_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_TILELAYEROBJECT_AWAKE_OFFSET))(this);
		}
	};
}
