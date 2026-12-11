#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::LayerStreaming { class LayerStreamingTileData; }
namespace miHoYo::HYG::LayerStreaming { class LayerStreamingTileGrid; }

#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_A4952DC9398736F2_FFA250AAF76C9EDD_OFFSET UNITYSDK_OFFSET(0xBEAB860)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_A4952DC9398736F2__CTOR_OFFSET UNITYSDK_OFFSET(0xBEA7E30)

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int LayerStreamingTileGrid_A4952DC9398736F2_TypeDefinitionIndex = 11049;

	class LayerStreamingTileGrid_A4952DC9398736F2 : public ::System::Object
	{
	public:
		::miHoYo::HYG::LayerStreaming::LayerStreamingTileData* A04C44BEFDD7BAA2; // 0x10
		::miHoYo::HYG::LayerStreaming::LayerStreamingTileGrid* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_A4952DC9398736F2__CTOR_OFFSET))(this);
		}

		::System::Void FFA250AAF76C9EDD(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_A4952DC9398736F2_FFA250AAF76C9EDD_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
		}
	};
}
