#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_AUDIO_CONFIG_STATESTRUCT__CTOR_OFFSET UNITYSDK_OFFSET(0xC5D6650)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int StateStruct_TypeDefinitionIndex = 13396;

	class StateStruct : public ::System::Object
	{
	public:
		::System::UInt32 stateGroup; // 0x10
		::System::UInt32 stateID; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_STATESTRUCT__CTOR_OFFSET))(this);
		}
	};
}
