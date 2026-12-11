#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_ANIMANCERCLIP_A0EE5194EFEEB8FF_OFFSET UNITYSDK_OFFSET(0xA37F290)
#define MIHOYO_HYG_CUTSCENE_ANIMANCERCLIP_A599F9C981D2745E_OFFSET UNITYSDK_OFFSET(0xA37EFE0)
#define MIHOYO_HYG_CUTSCENE_ANIMANCERCLIP_B8CDB590808214C5_OFFSET UNITYSDK_OFFSET(0xA37F1F0)
#define MIHOYO_HYG_CUTSCENE_ANIMANCERCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xA37F360)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int AnimancerClip_TypeDefinitionIndex = 24664;

	class AnimancerClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::UnityEngine::AnimationClip* animationClip; // 0x18
		::System::Single fadeDuration; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_ANIMANCERCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable A599F9C981D2745E(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_ANIMANCERCLIP_A599F9C981D2745E_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}

		::UnityEngine::Timeline::ClipCaps B8CDB590808214C5()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_ANIMANCERCLIP_B8CDB590808214C5_OFFSET))(this);
		}

		::System::Double A0EE5194EFEEB8FF()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_ANIMANCERCLIP_A0EE5194EFEEB8FF_OFFSET))(this);
		}
	};
}
