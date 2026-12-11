#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_FISHTANKV2MONO_PROGRESSSPEED__CTOR_OFFSET UNITYSDK_OFFSET(0x87FD660)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankV2Mono_ProgressSpeed_TypeDefinitionIndex = 19258;

	class FishTankV2Mono_ProgressSpeed : public ::System::Object
	{
	public:
		::System::Single progress; // 0x10
		::System::Single speed; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_PROGRESSSPEED__CTOR_OFFSET))(this);
		}
	};
}
