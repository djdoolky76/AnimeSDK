#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_DOFCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xB7F53C0)
#define MIHOYO_HYG_CUTSCENE_DOFCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xB7F5370)
#define MIHOYO_HYG_CUTSCENE_DOFCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xB7F5380)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int DOFClip_TypeDefinitionIndex = 8987;

	class DOFClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::System::Boolean isLerp; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single focusDistance; // 0x1C
		::System::Single fStop; // 0x20
		::System::Single foregroundBlurRadius; // 0x24
		::System::Single backgroundBlurRadius; // 0x28
		::System::Boolean overrideFocusRange; // 0x2C
		::System::Byte _padding1[0x3];
		::System::Single focusRangeBackward; // 0x30
		::System::Single focusRangeForward; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_DOFCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_DOFCLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_DOFCLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}
	};
}
