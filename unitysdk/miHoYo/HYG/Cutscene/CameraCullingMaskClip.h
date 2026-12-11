#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKCLIP_A599F9C981D2745E_OFFSET UNITYSDK_OFFSET(0xAA00860)
#define MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKCLIP_B8CDB590808214C5_OFFSET UNITYSDK_OFFSET(0xAA00850)
#define MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xAA00A80)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CameraCullingMaskClip_TypeDefinitionIndex = 555;

	class CameraCullingMaskClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::UnityEngine::LayerMask targetCullingMask; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps B8CDB590808214C5()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKCLIP_B8CDB590808214C5_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable A599F9C981D2745E(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CAMERACULLINGMASKCLIP_A599F9C981D2745E_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}
	};
}
