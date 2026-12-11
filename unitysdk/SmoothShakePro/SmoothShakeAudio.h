#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/MultiShakeBase.h"
#include "unitysdk/SmoothShakePro/SmoothShakeAudio_ShakeToPreview.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace SmoothShakePro { class MultiFloatShaker; }
namespace SmoothShakePro { class ShakeBasePreset; }
namespace SmoothShakePro { class Shaker; }
namespace SmoothShakePro { class SmoothShakeAudioPreset; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AudioSource; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_APPLYPRESETSETTINGS_OFFSET UNITYSDK_OFFSET(0xD8D51A0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_APPLY_OFFSET UNITYSDK_OFFSET(0xD8D50B0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_AWAKE_OFFSET UNITYSDK_OFFSET(0xD8D4E90)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_GETAUDIO_OFFSET UNITYSDK_OFFSET(0xD8D4F40)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_GETMULTISHAKERS_OFFSET UNITYSDK_OFFSET(0xD8D5680)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_GETSHAKERS_OFFSET UNITYSDK_OFFSET(0xD8D5670)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_RESETDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8D5600)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_SAVEDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8D57D0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D5350)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeAudio_TypeDefinitionIndex = 60338;

	class SmoothShakeAudio : public ::SmoothShakePro::MultiShakeBase
	{
	public:
		::SmoothShakePro::SmoothShakeAudioPreset* preset; // 0x98
		::UnityEngine::AudioSource* audioToShake; // 0xA0
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* volumeShake; // 0xA8
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* panShake; // 0xB0
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* pitchShake; // 0xB8
		::SmoothShakePro::SmoothShakeAudio_ShakeToPreview shakeToPreview; // 0xC0
		::System::Single startVolume; // 0xC4
		::System::Single startPan; // 0xC8
		::System::Single startPitch; // 0xCC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_AWAKE_OFFSET))(this);
		}

		::System::Void Apply(::Il2CppArray<::UnityEngine::Vector3>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_APPLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyPresetSettings(::SmoothShakePro::ShakeBasePreset* AF64D1F72F963429)
		{
			return ((::System::Void(*)(::PVOID, ::SmoothShakePro::ShakeBasePreset*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_APPLYPRESETSETTINGS_OFFSET))(this, AF64D1F72F963429);
		}

		::System::Void ResetDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_RESETDEFAULTVALUES_OFFSET))(this);
		}

		::Il2CppArray<::SmoothShakePro::Shaker*>* GetShakers()
		{
			return ((::Il2CppArray<::SmoothShakePro::Shaker*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_GETSHAKERS_OFFSET))(this);
		}

		::System::Boolean GetAudio()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_GETAUDIO_OFFSET))(this);
		}

		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* GetMultiShakers()
		{
			return ((::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_GETMULTISHAKERS_OFFSET))(this);
		}

		::System::Void SaveDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIO_SAVEDEFAULTVALUES_OFFSET))(this);
		}
	};
}
