#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Cutscene { class BlackScreenBehaviour; }

#define MIHOYO_HYG_CUTSCENE_BLACKSCREENCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x8AA70C0)
#define MIHOYO_HYG_CUTSCENE_BLACKSCREENCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x8AA70B0)
#define MIHOYO_HYG_CUTSCENE_BLACKSCREENCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x8AA7040)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int BlackScreenClip_TypeDefinitionIndex = 20378;

	class BlackScreenClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::miHoYo::HYG::Cutscene::BlackScreenBehaviour* template_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BLACKSCREENCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BLACKSCREENCLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BLACKSCREENCLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}
	};
}
