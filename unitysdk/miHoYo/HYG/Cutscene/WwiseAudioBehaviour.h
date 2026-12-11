#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace miHoYo::HYG::Audio { class AudioManager; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Cutscene { class WwiseAudioTrack; }

#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_GETPOSITIONMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x9D9B030)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_HANDLERUNTIMESUSPEND_OFFSET UNITYSDK_OFFSET(0x9D9AC00)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x9D9B330)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x9D9BA70)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x9D9B580)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x9D9B630)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x9D9B7A0)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_ONRUNTIMEAUDIOSTARTED_OFFSET UNITYSDK_OFFSET(0x9D9B950)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_PLAYRUNTIMEAUDIOATPOSITION_OFFSET UNITYSDK_OFFSET(0x9D9B160)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_PLAYRUNTIMEAUDIO_OFFSET UNITYSDK_OFFSET(0x9D9AE60)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x9D9B440)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_PROCESSRUNTIMEFRAME_OFFSET UNITYSDK_OFFSET(0x9D9AA70)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x9D9AA60)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x9D9B940)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x9D9B320)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x9D9AA50)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x9D9B430)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR___IFIXBASEPROXY_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x9D9B420)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR___IFIXBASEPROXY_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x9D9BA60)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseAudioBehaviour_TypeDefinitionIndex = 22999;

	class WwiseAudioBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::UInt32 wEvent; // 0x10
		::System::Boolean _needPlay; // 0x14
		::System::Boolean _isPlaying; // 0x15
		::System::Boolean _clipActive; // 0x16
		::System::Boolean _resumeAfterSuspend; // 0x17
		::System::UInt32 _playingId; // 0x18
		::System::Int32 _playRequestVersion; // 0x1C
		::miHoYo::HYG::Cutscene::WwiseAudioTrack* track; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnGraphStart(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTART_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ProcessRuntimeFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_PROCESSRUNTIMEFRAME_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Boolean HandleRuntimeSuspend(::miHoYo::HYG::Audio::AudioManager* EC10BBD5CCD079D3, ::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Audio::AudioManager*, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_HANDLERUNTIMESUSPEND_OFFSET))(this, EC10BBD5CCD079D3, E24F2F5AE57FDDE6);
		}

		::System::Void PlayRuntimeAudioAtPosition(::miHoYo::HYG::Audio::AudioManager* EC10BBD5CCD079D3, ::System::Int32 A91EC9847C9377D6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::AudioManager*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_PLAYRUNTIMEAUDIOATPOSITION_OFFSET))(this, EC10BBD5CCD079D3, A91EC9847C9377D6);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPlay(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void __iFixBaseProxy_OnPlayableDestroy(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR___IFIXBASEPROXY_ONPLAYABLEDESTROY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnGraphStop(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTOP_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_PROCESSFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}

		::System::Void OnGraphStart(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_ONGRAPHSTART_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void OnGraphStop(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_ONGRAPHSTOP_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		static ::System::Int32 GetPositionMilliseconds(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Int32(*)(::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_GETPOSITIONMILLISECONDS_OFFSET))(E24F2F5AE57FDDE6);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPause(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnRuntimeAudioStarted(::miHoYo::HYG::Audio::AudioManager* EC10BBD5CCD079D3, ::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD, ::System::Int32 E37328B6C29A26B7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::AudioManager*, ::miHoYo::HYG::Audio::EventAsset*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_ONRUNTIMEAUDIOSTARTED_OFFSET))(this, EC10BBD5CCD079D3, F01894C7D94557FD, E37328B6C29A26B7);
		}

		::System::Void __iFixBaseProxy_ProcessFrame(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A, ::System::Object* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR___IFIXBASEPROXY_PROCESSFRAME_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void PlayRuntimeAudio(::miHoYo::HYG::Audio::AudioManager* EC10BBD5CCD079D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::AudioManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_PLAYRUNTIMEAUDIO_OFFSET))(this, EC10BBD5CCD079D3);
		}
	};
}
