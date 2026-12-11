#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Cutscene { class WwiseConfigBehaviour; }

#define MIHOYO_HYG_CUTSCENE_WWISECONFIGCLIP_A599F9C981D2745E_OFFSET UNITYSDK_OFFSET(0xC9CB190)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGCLIP_B8CDB590808214C5_OFFSET UNITYSDK_OFFSET(0xC9CB110)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGCLIP_E6CD8B60B6674599_OFFSET UNITYSDK_OFFSET(0xC9CB100)
#define MIHOYO_HYG_CUTSCENE_WWISECONFIGCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xC9CB120)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseConfigClip_TypeDefinitionIndex = 15148;

	class WwiseConfigClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::miHoYo::HYG::Cutscene::WwiseConfigBehaviour* template_; // 0x18
		::UnityEngine::Timeline::ClipCaps F308EF6CA62C51AA; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGCLIP__CTOR_OFFSET))(this);
		}

		::System::Void E6CD8B60B6674599(::UnityEngine::Timeline::ClipCaps E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::ClipCaps))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGCLIP_E6CD8B60B6674599_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Timeline::ClipCaps B8CDB590808214C5()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGCLIP_B8CDB590808214C5_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable A599F9C981D2745E(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISECONFIGCLIP_A599F9C981D2745E_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}
	};
}
