#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATETRACK_B0711BC1E1839DF4_OFFSET UNITYSDK_OFFSET(0x9895760)
#define MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATETRACK_F437C291E879B13C_OFFSET UNITYSDK_OFFSET(0x9895810)
#define MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x98957C0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseTimelineStateTrack_TypeDefinitionIndex = 21947;

	class WwiseTimelineStateTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATETRACK__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable B0711BC1E1839DF4(::UnityEngine::Playables::PlayableGraph BB578268137759BE, ::UnityEngine::GameObject* E69A57FE9294A46A, ::System::Int32 F2529F2A3B190D25)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATETRACK_B0711BC1E1839DF4_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::UnityEngine::Playables::Playable F437C291E879B13C(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* ACD87A545B888497, ::System::Int32 F1078C9CB3C33715)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATETRACK_F437C291E879B13C_OFFSET))(this, B9480CA17D5C4EE5, ACD87A545B888497, F1078C9CB3C33715);
		}
	};
}
