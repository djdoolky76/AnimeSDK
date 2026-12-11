#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_NAVMESHMANAGER_NAVMESHREGIONGEOMETRYCOLLECTOR_ADDSOURCE_OFFSET UNITYSDK_OFFSET(0xB0E6360)
#define MIHOYO_HYG_NAVMESHMANAGER_NAVMESHREGIONGEOMETRYCOLLECTOR_GET_COLLECTBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0E6310)
#define MIHOYO_HYG_NAVMESHMANAGER_NAVMESHREGIONGEOMETRYCOLLECTOR_GET_HASBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0E6350)
#define MIHOYO_HYG_NAVMESHMANAGER_NAVMESHREGIONGEOMETRYCOLLECTOR_GET_RESULTBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0E6330)
#define MIHOYO_HYG_NAVMESHMANAGER_NAVMESHREGIONGEOMETRYCOLLECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB0E40F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavmeshManager_NavMeshRegionGeometryCollector_TypeDefinitionIndex = 6256;

	class NavmeshManager_NavMeshRegionGeometryCollector : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* _results; // 0x10
		::System::Boolean _hasBounds; // 0x18
		::System::Byte _padding0[0x3];
		::UnityEngine::Bounds _bounds; // 0x1C
		::UnityEngine::Bounds _resultBounds; // 0x34

		::System::Void _ctor(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E85F03E480533AF4, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_NAVMESHREGIONGEOMETRYCOLLECTOR__CTOR_OFFSET))(this, E85F03E480533AF4, A8ED4D0DFAAA0FDA);
		}

		::UnityEngine::Bounds get_CollectBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_NAVMESHREGIONGEOMETRYCOLLECTOR_GET_COLLECTBOUNDS_OFFSET))(this);
		}

		::UnityEngine::Bounds get_ResultBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_NAVMESHREGIONGEOMETRYCOLLECTOR_GET_RESULTBOUNDS_OFFSET))(this);
		}

		::System::Boolean get_HasBounds()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_NAVMESHREGIONGEOMETRYCOLLECTOR_GET_HASBOUNDS_OFFSET))(this);
		}

		::System::Void AddSource(::UnityEngine::AI::NavMeshBuildSource FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AI::NavMeshBuildSource))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_NAVMESHREGIONGEOMETRYCOLLECTOR_ADDSOURCE_OFFSET))(this, FF234AD3F764F6AB);
		}
	};
}
