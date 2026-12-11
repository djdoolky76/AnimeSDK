#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x9EB9D80)
#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSCLIP_GETRADIUSOPTIONS_OFFSET UNITYSDK_OFFSET(0x9EBA0F0)
#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x9EBA0E0)
#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSCLIP_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x9EB9FD0)
#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x9EBA1C0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int TerrainChunkRadiusClip_TypeDefinitionIndex = 23284;

	class TerrainChunkRadiusClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::System::Int32 targetImmediateChunkRadius; // 0x18
		::System::Int32 targetDeferredChunkRadius; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSCLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSCLIP_ONVALIDATE_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSCLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Int32>* GetRadiusOptions()
		{
			return ((::Il2CppArray<::System::Int32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSCLIP_GETRADIUSOPTIONS_OFFSET))();
		}
	};
}
