#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xC406E10)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int TerrainChunkRadiusTrack_TypeDefinitionIndex = 12799;

	class TerrainChunkRadiusTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSTRACK__CTOR_OFFSET))(this);
		}
	};
}
