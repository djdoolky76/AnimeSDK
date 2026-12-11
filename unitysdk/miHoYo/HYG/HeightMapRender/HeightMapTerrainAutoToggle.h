#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Terrain; }
namespace miHoYo::HYG::HeightMapRender { class HeightMapTerrainRenderer; }

#define MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINAUTOTOGGLE_FINDGPUTERRAIN_OFFSET UNITYSDK_OFFSET(0xC9EC8D0)
#define MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINAUTOTOGGLE_FINDMAINTERRAIN_OFFSET UNITYSDK_OFFSET(0xC9EC6F0)
#define MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINAUTOTOGGLE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC9ECA30)
#define MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINAUTOTOGGLE__CTOR_OFFSET UNITYSDK_OFFSET(0xC9ECBD0)

namespace miHoYo::HYG::HeightMapRender
{
	inline static constexpr unsigned int HeightMapTerrainAutoToggle_TypeDefinitionIndex = 15204;

	class HeightMapTerrainAutoToggle : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINAUTOTOGGLE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Terrain* FindMainTerrain()
		{
			return ((::UnityEngine::Terrain*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINAUTOTOGGLE_FINDMAINTERRAIN_OFFSET))(this);
		}

		::miHoYo::HYG::HeightMapRender::HeightMapTerrainRenderer* FindGPUTerrain()
		{
			return ((::miHoYo::HYG::HeightMapRender::HeightMapTerrainRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINAUTOTOGGLE_FINDGPUTERRAIN_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINAUTOTOGGLE_ONENABLE_OFFSET))(this);
		}
	};
}
