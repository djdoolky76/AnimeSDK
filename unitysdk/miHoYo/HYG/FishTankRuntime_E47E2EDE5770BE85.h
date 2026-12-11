#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class FishTankRuntime_RuntimeFish; }
namespace miHoYo::HYG { class GalleryFishResidentSnapshot; }

#define MIHOYO_HYG_FISHTANKRUNTIME_E47E2EDE5770BE85__CTOR_OFFSET UNITYSDK_OFFSET(0x8CDFCA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_E47E2EDE5770BE85_TypeDefinitionIndex = 20904;

	class FishTankRuntime_E47E2EDE5770BE85 : public ::System::Object
	{
	public:
		::miHoYo::HYG::FishTankRuntime_RuntimeFish* A249A05F15788902; // 0x10
		::miHoYo::HYG::GalleryFishResidentSnapshot* BB59F910B5085BB3; // 0x18
		::System::String* F0AEDE923F33A101; // 0x20
		::System::UInt32 E65FC404F73E1EE4; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_E47E2EDE5770BE85__CTOR_OFFSET))(this);
		}
	};
}
