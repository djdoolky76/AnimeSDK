#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EntityAudioConfig_EntitySfxType.h"

#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_ENTITYSFXDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA20B7F0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityAudioConfig_EntitySfxData_TypeDefinitionIndex = 24204;

	class EntityAudioConfig_EntitySfxData : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType type; // 0x10
		::System::Single delay; // 0x14
		::System::Boolean loop; // 0x18
		::System::Byte _padding0[0x3];
		::System::UInt32 wEvent; // 0x1C
		::UnityEngine::Vector3 offset; // 0x20
		::UnityEngine::Vector3 rotOffset; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYAUDIOCONFIG_ENTITYSFXDATA__CTOR_OFFSET))(this);
		}
	};
}
