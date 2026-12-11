#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_IDITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xC9B7940)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int UnionAudioConfig_IdItem_TypeDefinitionIndex = 15130;

	class UnionAudioConfig_IdItem : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_IDITEM__CTOR_OFFSET))(this);
		}
	};
}
