#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class String; }

#define MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xB9A2DB0)
#define MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xB9A3030)
#define MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xB9A2F80)
#define MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR_STOPVIDEO_OFFSET UNITYSDK_OFFSET(0xB9A2EA0)
#define MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xB9A3250)
#define MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xB9A2F70)
#define MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xB9A2DA0)
#define MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR___IFIXBASEPROXY_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xB9A3260)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int FullScreenUIVideoBehaviour_TypeDefinitionIndex = 1007;

	class FullScreenUIVideoBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::String* videoPath; // 0x10
		::System::Boolean isLoop; // 0x18
		::System::Boolean canSkip; // 0x19
		::System::Boolean _isVideoActive; // 0x1A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPlay(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPause(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void __iFixBaseProxy_OnPlayableDestroy(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR___IFIXBASEPROXY_ONPLAYABLEDESTROY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void StopVideo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_FULLSCREENUIVIDEOBEHAVIOUR_STOPVIDEO_OFFSET))(this);
		}
	};
}
