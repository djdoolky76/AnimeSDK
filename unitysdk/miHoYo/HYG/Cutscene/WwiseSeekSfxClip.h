#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xBFD6430)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xBFD6730)
#define MIHOYO_HYG_CUTSCENE_WWISESEEKSFXCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xBFD6700)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseSeekSfxClip_TypeDefinitionIndex = 1246;

	class WwiseSeekSfxClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::UnityEngine::ExposedReference_1<::UnityEngine::GameObject*> solidGameobject; // 0x18
		::System::Byte _padding0[0x8];
		::System::UInt32 eventGuid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXCLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISESEEKSFXCLIP_GET_CLIPCAPS_OFFSET))(this);
		}
	};
}
