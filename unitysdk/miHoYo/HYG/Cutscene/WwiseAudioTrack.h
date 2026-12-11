#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOTRACK_B0711BC1E1839DF4_OFFSET UNITYSDK_OFFSET(0xB776020)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOTRACK_B63217006E188187_OFFSET UNITYSDK_OFFSET(0xB776270)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOTRACK_B79E3E099692259F_OFFSET UNITYSDK_OFFSET(0xB775F70)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOTRACK_F437C291E879B13C_OFFSET UNITYSDK_OFFSET(0xB775A20)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOTRACK_F76DB087F3F472DA_OFFSET UNITYSDK_OFFSET(0xB776080)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB7763C0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseAudioTrack_TypeDefinitionIndex = 8705;

	class WwiseAudioTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* B2A0000EBF96CD89; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOTRACK__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable F437C291E879B13C(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Int32 F1078C9CB3C33715)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOTRACK_F437C291E879B13C_OFFSET))(this, B9480CA17D5C4EE5, BE688BEEBC74A929, F1078C9CB3C33715);
		}

		::System::Void B79E3E099692259F()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOTRACK_B79E3E099692259F_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable B0711BC1E1839DF4(::UnityEngine::Playables::PlayableGraph BB578268137759BE, ::UnityEngine::GameObject* E69A57FE9294A46A, ::System::Int32 F2529F2A3B190D25)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOTRACK_B0711BC1E1839DF4_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::System::Void F76DB087F3F472DA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOTRACK_F76DB087F3F472DA_OFFSET))(this);
		}

		::System::Void B63217006E188187(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOTRACK_B63217006E188187_OFFSET))(this, F91819856C862CCF);
		}
	};
}
