#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/AudioManager_EAudioFuncType.h"

namespace System::Diagnostics { class Stopwatch; }
namespace miHoYo::HYG::Audio { class AudioManager_AudioProfilerTimer_RecordExecutionTimeDelegate; }

#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPROFILERTIMER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9ADF10)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPROFILERTIMER_INIT_OFFSET UNITYSDK_OFFSET(0xC9AAB10)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPROFILERTIMER__CTOR_OFFSET UNITYSDK_OFFSET(0xC9ADF00)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_AudioProfilerTimer_TypeDefinitionIndex = 15092;

	class AudioManager_AudioProfilerTimer : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::AudioManager_AudioProfilerTimer_RecordExecutionTimeDelegate* _recordFunc; // 0x10
		::System::Diagnostics::Stopwatch* _stopwatch; // 0x18
		::miHoYo::HYG::Audio::AudioManager_EAudioFuncType _eAudioFuncType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPROFILERTIMER__CTOR_OFFSET))(this);
		}

		::System::Void Init(::miHoYo::HYG::Audio::AudioManager_EAudioFuncType FBD6016E7A4F0DF5, ::miHoYo::HYG::Audio::AudioManager_AudioProfilerTimer_RecordExecutionTimeDelegate* A15BFCAB16D9DB4F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::AudioManager_EAudioFuncType, ::miHoYo::HYG::Audio::AudioManager_AudioProfilerTimer_RecordExecutionTimeDelegate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPROFILERTIMER_INIT_OFFSET))(this, FBD6016E7A4F0DF5, A15BFCAB16D9DB4F);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPROFILERTIMER_DISPOSE_OFFSET))(this);
		}
	};
}
