#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_LOOPHOLDCLIP_A599F9C981D2745E_OFFSET UNITYSDK_OFFSET(0xCD45230)
#define MIHOYO_HYG_CUTSCENE_LOOPHOLDCLIP_B8CDB590808214C5_OFFSET UNITYSDK_OFFSET(0xCD451E0)
#define MIHOYO_HYG_CUTSCENE_LOOPHOLDCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xCD451F0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int LoopHoldClip_TypeDefinitionIndex = 16157;

	class LoopHoldClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::System::Boolean raiseUI; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single resumeSpeedUp; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_LOOPHOLDCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps B8CDB590808214C5()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_LOOPHOLDCLIP_B8CDB590808214C5_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable A599F9C981D2745E(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_LOOPHOLDCLIP_A599F9C981D2745E_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}
	};
}
