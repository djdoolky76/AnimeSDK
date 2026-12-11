#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace ECDE23E8DE86063D { class F928F0B345FD75E1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_BLACKLINECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x9E48DF0)
#define MIHOYO_HYG_CUTSCENE_BLACKLINECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x9E49070)
#define MIHOYO_HYG_CUTSCENE_BLACKLINECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x9E49010)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int BlackLineClip_TypeDefinitionIndex = 23155;

	class BlackLineClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::UnityEngine::ExposedReference_1<::UnityEngine::GameObject*> sourceGameObject; // 0x18
		::System::Byte _padding0[0x8];
		::System::Single topScreenParam; // 0x28
		::System::Single bottomScreenParam; // 0x2C
		::ECDE23E8DE86063D::F928F0B345FD75E1* template_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BLACKLINECLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BLACKLINECLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BLACKLINECLIP_GET_CLIPCAPS_OFFSET))(this);
		}
	};
}
