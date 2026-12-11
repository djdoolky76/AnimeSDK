#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Audio/AudioManager_EAudioFuncType.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPROFILERTIMER_RECORDEXECUTIONTIMEDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC9AE200)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPROFILERTIMER_RECORDEXECUTIONTIMEDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC9AE290)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPROFILERTIMER_RECORDEXECUTIONTIMEDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0xC9AE1F0)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPROFILERTIMER_RECORDEXECUTIONTIMEDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0xC9AE180)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_AudioProfilerTimer_RecordExecutionTimeDelegate_TypeDefinitionIndex = 15091;

	class AudioManager_AudioProfilerTimer_RecordExecutionTimeDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPROFILERTIMER_RECORDEXECUTIONTIMEDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::miHoYo::HYG::Audio::AudioManager_EAudioFuncType E6898EFA8F58CC6B, ::System::Single A04DDA18F3BD031F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::AudioManager_EAudioFuncType, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPROFILERTIMER_RECORDEXECUTIONTIMEDELEGATE_INVOKE_OFFSET))(this, E6898EFA8F58CC6B, A04DDA18F3BD031F);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Audio::AudioManager_EAudioFuncType E6898EFA8F58CC6B, ::System::Single A04DDA18F3BD031F, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Audio::AudioManager_EAudioFuncType, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPROFILERTIMER_RECORDEXECUTIONTIMEDELEGATE_BEGININVOKE_OFFSET))(this, E6898EFA8F58CC6B, A04DDA18F3BD031F, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOPROFILERTIMER_RECORDEXECUTIONTIMEDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
