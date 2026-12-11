#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Audio/ActionOnStop.h"
#include "unitysdk/miHoYo/HYG/Audio/ActionOnTrigger.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_POSTEVENT_INITEVENTID_OFFSET UNITYSDK_OFFSET(0xC1F1E10)
#define MIHOYO_HYG_AUDIO_POSTEVENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC1F1730)
#define MIHOYO_HYG_AUDIO_POSTEVENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC1F1C90)
#define MIHOYO_HYG_AUDIO_POSTEVENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC1F1D50)
#define MIHOYO_HYG_AUDIO_POSTEVENT_PLAY_OFFSET UNITYSDK_OFFSET(0xC1F1920)
#define MIHOYO_HYG_AUDIO_POSTEVENT_START_OFFSET UNITYSDK_OFFSET(0xC1F1860)
#define MIHOYO_HYG_AUDIO_POSTEVENT_STOP_OFFSET UNITYSDK_OFFSET(0xC1F1490)
#define MIHOYO_HYG_AUDIO_POSTEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC1F17F0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int PostEvent_TypeDefinitionIndex = 11925;

	class PostEvent : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* wEvents; // 0x20
		::miHoYo::HYG::Audio::ActionOnTrigger triggerOn; // 0x28
		::miHoYo::HYG::Audio::ActionOnStop stopOn; // 0x2C
		::System::Boolean inited; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_POSTEVENT__CTOR_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_POSTEVENT_STOP_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_POSTEVENT_ONDESTROY_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_POSTEVENT_START_OFFSET))(this);
		}

		::System::Void Play()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_POSTEVENT_PLAY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_POSTEVENT_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_POSTEVENT_ONENABLE_OFFSET))(this);
		}

		::System::Void InitEventID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_POSTEVENT_INITEVENTID_OFFSET))(this);
		}
	};
}
