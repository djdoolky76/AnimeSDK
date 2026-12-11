#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_CLEANUPPRELOAD_OFFSET UNITYSDK_OFFSET(0xA8A7380)
#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_GET_ISPRELOADDONE_OFFSET UNITYSDK_OFFSET(0xA8A7370)
#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_GET_USEOFFLINEFALLBACK_OFFSET UNITYSDK_OFFSET(0xA8A71A0)
#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA8A7C10)
#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA8A6EB0)
#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_PAUSE_OFFSET UNITYSDK_OFFSET(0xA8A71B0)
#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_RESUME_OFFSET UNITYSDK_OFFSET(0xA8A76E0)
#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_STARTPRELOAD_OFFSET UNITYSDK_OFFSET(0xA8A7A10)
#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_UPDATE_OFFSET UNITYSDK_OFFSET(0xA8A7530)
#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA8A7350)
#define MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY__STARTPRELOAD_B__11_0_OFFSET UNITYSDK_OFFSET(0xA8A7F40)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int MonoVideoPlay_TypeDefinitionIndex = 3416;

	class MonoVideoPlay : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* _videoPath; // 0x20
		::System::Boolean _isLoop; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 startAudio; // 0x2C
		::System::Boolean isStopLoopingVideo; // 0x30
		::System::Boolean isStopGlobalVolume; // 0x31
		::System::Byte _padding1[0x2];
		::System::UInt32 videoPlayingId; // 0x34
		::System::Int32 _enableGeneration; // 0x38
		::System::Boolean _preloadStarted; // 0x3C
		::System::Boolean _preloadDone; // 0x3D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_ONENABLE_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_PAUSE_OFFSET))(this);
		}

		::System::Boolean get_IsPreloadDone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_GET_ISPRELOADDONE_OFFSET))(this);
		}

		::System::Void CleanupPreload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_CLEANUPPRELOAD_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_UPDATE_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_RESUME_OFFSET))(this);
		}

		::System::Void StartPreload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_STARTPRELOAD_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean get_UseOfflineFallback()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY_GET_USEOFFLINEFALLBACK_OFFSET))(this);
		}

		::System::Void _StartPreload_b__11_0(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOVIDEOPLAY__STARTPRELOAD_B__11_0_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
