#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_GETPROGRESS_OFFSET UNITYSDK_OFFSET(0xAF11740)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_HASREACHEDCLIPEND_OFFSET UNITYSDK_OFFSET(0xAF12330)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_ISAUDIOSUSPENDED_OFFSET UNITYSDK_OFFSET(0xAF11B50)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xAF12510)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xAF12800)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xAF12070)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_PLAYRUNTIMEAUDIO_OFFSET UNITYSDK_OFFSET(0xAF11900)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0xAF11180)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_PREPARERUNTIMEFRAME_OFFSET UNITYSDK_OFFSET(0xAF112E0)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_SEEKSTOP_OFFSET UNITYSDK_OFFSET(0xAF11E50)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_STARTRUNTIMEPLAYBACK_OFFSET UNITYSDK_OFFSET(0xAF11D30)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xAF11730)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xAF11720)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xAF12500)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xAF124F0)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR___IFIXBASEPROXY_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0xAF11170)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseSeekSfxBehaviour_TypeDefinitionIndex = 705;

	class WwiseSeekSfxBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::UInt32 eventGuid; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* clipGo; // 0x18
		::System::UInt32 playingId; // 0x20
		::System::Boolean _isPlaying; // 0x24
		::System::Boolean _resumeAfterSuspend; // 0x25
		::System::Byte _padding1[0x2];
		::System::Int32 _playRequestVersion; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_PrepareFrame(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR___IFIXBASEPROXY_PREPAREFRAME_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void PrepareFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_PREPAREFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPause(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void PrepareRuntimeFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_PREPARERUNTIMEFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Boolean IsAudioSuspended()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_ISAUDIOSUSPENDED_OFFSET))(this);
		}

		::System::Void PlayRuntimeAudio(::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_PLAYRUNTIMEAUDIO_OFFSET))(this, EF9E7E51737F43B9);
		}

		static ::System::Single GetProgress(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Single(*)(::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_GETPROGRESS_OFFSET))(E24F2F5AE57FDDE6);
		}

		::System::Void StartRuntimePlayback(::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_STARTRUNTIMEPLAYBACK_OFFSET))(this, EF9E7E51737F43B9);
		}

		::System::Void SeekStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_SEEKSTOP_OFFSET))(this);
		}

		::System::Void OnGraphStop(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_ONGRAPHSTOP_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Boolean HasReachedClipEnd(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_HASREACHEDCLIPEND_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void __iFixBaseProxy_OnGraphStop(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTOP_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPlay(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}
	};
}
