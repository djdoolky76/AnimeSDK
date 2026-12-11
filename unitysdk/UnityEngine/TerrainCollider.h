#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Collider.h"

namespace UnityEngine { class TerrainData; }

#define UNITYENGINE_TERRAINCOLLIDER_GET_TERRAINDATA_OFFSET UNITYSDK_OFFSET(0x150E2400)
#define UNITYENGINE_TERRAINCOLLIDER_SET_TERRAINDATA_OFFSET UNITYSDK_OFFSET(0x150E2410)

namespace UnityEngine
{
	inline static constexpr unsigned int TerrainCollider_TypeDefinitionIndex = 61646;

	class TerrainCollider : public ::UnityEngine::Collider
	{
	public:
		::UnityEngine::TerrainData* get_terrainData()
		{
			return ((::UnityEngine::TerrainData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINCOLLIDER_GET_TERRAINDATA_OFFSET))(this);
		}

		::System::Void set_terrainData(::UnityEngine::TerrainData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TerrainData*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINCOLLIDER_SET_TERRAINDATA_OFFSET))(this, E195662459BB85EA);
		}
	};
}
