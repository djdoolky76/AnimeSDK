#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/F0B973D4298A5F23.h"

#define MIHOYO_HYG_AUDIO_TEST_AUDIOINPUTTESTERMONO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAF90610)
#define MIHOYO_HYG_AUDIO_TEST_AUDIOINPUTTESTERMONO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAF90310)
#define MIHOYO_HYG_AUDIO_TEST_AUDIOINPUTTESTERMONO_ONFRAME_OFFSET UNITYSDK_OFFSET(0xAF90930)
#define MIHOYO_HYG_AUDIO_TEST_AUDIOINPUTTESTERMONO__CTOR_OFFSET UNITYSDK_OFFSET(0xAF90A00)

namespace miHoYo::HYG::Audio::Test
{
	inline static constexpr unsigned int AudioInputTesterMono_TypeDefinitionIndex = 5686;

	class AudioInputTesterMono : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 frequency; // 0x20
		::System::Int32 windowSize; // 0x24
		::System::Boolean logEveryFrame; // 0x28
		::System::Boolean showOnGUI; // 0x29
		::System::Byte _padding0[0x2];
		::System::Int32 _handle; // 0x2C
		::System::Single _lastRms; // 0x30
		::System::Single _lastIntensity; // 0x34
		::System::Int32 _frameCount; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TEST_AUDIOINPUTTESTERMONO__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TEST_AUDIOINPUTTESTERMONO_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TEST_AUDIOINPUTTESTERMONO_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnFrame(::F0B973D4298A5F23 F90DB48AA708249E)
		{
			return ((::System::Void(*)(::PVOID, ::F0B973D4298A5F23))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_TEST_AUDIOINPUTTESTERMONO_ONFRAME_OFFSET))(this, F90DB48AA708249E);
		}
	};
}
