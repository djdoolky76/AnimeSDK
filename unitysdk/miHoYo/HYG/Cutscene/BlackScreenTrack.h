#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::Playables { class PlayableDirector; }

#define MIHOYO_HYG_CUTSCENE_BLACKSCREENTRACK_B0711BC1E1839DF4_OFFSET UNITYSDK_OFFSET(0xD2B9820)
#define MIHOYO_HYG_CUTSCENE_BLACKSCREENTRACK_EB66F3A1BE37EE98_OFFSET UNITYSDK_OFFSET(0xD2B9880)
#define MIHOYO_HYG_CUTSCENE_BLACKSCREENTRACK_F437C291E879B13C_OFFSET UNITYSDK_OFFSET(0xD2B9680)
#define MIHOYO_HYG_CUTSCENE_BLACKSCREENTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xD2B9630)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int BlackScreenTrack_TypeDefinitionIndex = 17888;

	class BlackScreenTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BLACKSCREENTRACK__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable F437C291E879B13C(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Int32 F1078C9CB3C33715)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BLACKSCREENTRACK_F437C291E879B13C_OFFSET))(this, B9480CA17D5C4EE5, BE688BEEBC74A929, F1078C9CB3C33715);
		}

		::UnityEngine::Playables::Playable B0711BC1E1839DF4(::UnityEngine::Playables::PlayableGraph BB578268137759BE, ::UnityEngine::GameObject* E69A57FE9294A46A, ::System::Int32 F2529F2A3B190D25)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BLACKSCREENTRACK_B0711BC1E1839DF4_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		static ::System::Boolean EB66F3A1BE37EE98(::UnityEngine::Playables::PlayableDirector* AA1E00CCD10AB227)
		{
			return ((::System::Boolean(*)(::UnityEngine::Playables::PlayableDirector*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BLACKSCREENTRACK_EB66F3A1BE37EE98_OFFSET))(AA1E00CCD10AB227);
		}
	};
}
