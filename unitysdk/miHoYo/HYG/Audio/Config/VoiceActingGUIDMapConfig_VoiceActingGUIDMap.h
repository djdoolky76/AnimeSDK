#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/VoiceActing/ContentFrom.h"

namespace System { class String; }

#define MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG_VOICEACTINGGUIDMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xBBE0E50)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int VoiceActingGUIDMapConfig_VoiceActingGUIDMap_TypeDefinitionIndex = 10291;

	class VoiceActingGUIDMapConfig_VoiceActingGUIDMap : public ::System::Object
	{
	public:
		::System::UInt32 guid; // 0x10
		::miHoYo::HYG::Audio::VoiceActing::ContentFrom from; // 0x14
		::System::UInt64 sourceId; // 0x18
		::System::String* pathFragment; // 0x20
		::System::String* TTSPathFragment; // 0x28

		::System::Void _ctor(::System::UInt32 FACD45542242DFC4, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom F4191CE07968336A, ::System::UInt64 AEC32F366E95B7E7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VOICEACTINGGUIDMAPCONFIG_VOICEACTINGGUIDMAP__CTOR_OFFSET))(this, FACD45542242DFC4, F4191CE07968336A, AEC32F366E95B7E7);
		}
	};
}
