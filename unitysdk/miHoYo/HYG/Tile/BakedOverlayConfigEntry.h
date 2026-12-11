#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/OverlayFeature.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class OverlayConfig; }
namespace miHoYo::HYG::Tile { class BakedOverlayVariation; }

#define MIHOYO_HYG_TILE_BAKEDOVERLAYCONFIGENTRY_TORUNTIMECONFIG_OFFSET UNITYSDK_OFFSET(0xB5AEA30)
#define MIHOYO_HYG_TILE_BAKEDOVERLAYCONFIGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB5AEA20)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedOverlayConfigEntry_TypeDefinitionIndex = 8048;

	class BakedOverlayConfigEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::OverlayFeature overlayFeature; // 0x10
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::BakedOverlayVariation*>* variations; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDOVERLAYCONFIGENTRY__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::OverlayConfig* ToRuntimeConfig()
		{
			return ((::miHoYo::HYG::OverlayConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDOVERLAYCONFIGENTRY_TORUNTIMECONFIG_OFFSET))(this);
		}
	};
}
