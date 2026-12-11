#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace Animancer { class AnimancerComponent; }
namespace Animancer { class AnimancerState; }
namespace System { class Object; }
namespace UnityEngine { class AnimationClip; }
namespace miHoYo::HYG::Cutscene { class AnimancerClip; }

#define MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR_CLEARPLAYBACK_OFFSET UNITYSDK_OFFSET(0xCA3E270)
#define MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xCA3EC20)
#define MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xCA3E5B0)
#define MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xCA3E740)
#define MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR_TRYRESOLVEANIMANCER_OFFSET UNITYSDK_OFFSET(0xCA3E340)
#define MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xCA3E250)
#define MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xCA3EC10)
#define MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xCA3E260)
#define MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR___IFIXBASEPROXY_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xCA3EC00)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int AnimancerBehaviour_TypeDefinitionIndex = 15300;

	class AnimancerBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::miHoYo::HYG::Cutscene::AnimancerClip* clipAsset; // 0x10
		::Animancer::AnimancerComponent* _animancer; // 0x18
		::System::Boolean _hasCheckedAnimancer; // 0x20
		::System::Byte _padding0[0x7];
		::Animancer::AnimancerState* _state; // 0x28
		::UnityEngine::AnimationClip* _playingClip; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnGraphStop(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTOP_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearPlayback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR_CLEARPLAYBACK_OFFSET))(this);
		}

		::System::Boolean TryResolveAnimancer(::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR_TRYRESOLVEANIMANCER_OFFSET))(this, E35BCA7FE5EC905C);
		}

		::System::Void OnGraphStop(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR_ONGRAPHSTOP_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR_PROCESSFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}

		::System::Void __iFixBaseProxy_ProcessFrame(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A, ::System::Object* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR___IFIXBASEPROXY_PROCESSFRAME_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPause(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_ANIMANCERBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}
	};
}
