#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_CHANGELAYERCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x9D3B620)
#define MIHOYO_HYG_CUTSCENE_CHANGELAYERCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x9D3B5E0)
#define MIHOYO_HYG_CUTSCENE_CHANGELAYERCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x9D3B5F0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int ChangeLayerClip_TypeDefinitionIndex = 22864;

	class ChangeLayerClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::System::Boolean isPlayer; // 0x18
		::System::Byte _padding0[0x7];
		::System::String* castName; // 0x20
		::System::Int32 targetLayer; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CHANGELAYERCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CHANGELAYERCLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CHANGELAYERCLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}
	};
}
