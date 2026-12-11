#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TerrainUtils/TerrainMapStatusCode.h"
#include "unitysdk/UnityEngine/TerrainUtils/TerrainTileCoord.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { template <typename T> class Predicate_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Terrain; }

#define UNITYENGINE_TERRAINUTILS_TERRAINMAP_ADDTERRAININTERNAL_OFFSET UNITYSDK_OFFSET(0x150E1CA0)
#define UNITYENGINE_TERRAINUTILS_TERRAINMAP_CREATEFROMPLACEMENT_1_OFFSET UNITYSDK_OFFSET(0x150E0910)
#define UNITYENGINE_TERRAINUTILS_TERRAINMAP_CREATEFROMPLACEMENT_OFFSET UNITYSDK_OFFSET(0x150E1E40)
#define UNITYENGINE_TERRAINUTILS_TERRAINMAP_GETTERRAIN_OFFSET UNITYSDK_OFFSET(0x150E0850)
#define UNITYENGINE_TERRAINUTILS_TERRAINMAP_GET_TERRAINTILES_OFFSET UNITYSDK_OFFSET(0x150E1E30)
#define UNITYENGINE_TERRAINUTILS_TERRAINMAP_TRYTOADDTERRAIN_OFFSET UNITYSDK_OFFSET(0x150E1A70)
#define UNITYENGINE_TERRAINUTILS_TERRAINMAP_VALIDATETERRAIN_OFFSET UNITYSDK_OFFSET(0x150E0EE0)
#define UNITYENGINE_TERRAINUTILS_TERRAINMAP_VALIDATE_OFFSET UNITYSDK_OFFSET(0x150E0D50)
#define UNITYENGINE_TERRAINUTILS_TERRAINMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x150E2320)

namespace UnityEngine::TerrainUtils
{
	inline static constexpr unsigned int TerrainMap_TypeDefinitionIndex = 61094;

	class TerrainMap : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 m_patchSize; // 0x10
		::UnityEngine::TerrainUtils::TerrainMapStatusCode m_errorCode; // 0x1C
		::System::Collections::Generic::Dictionary_2<::UnityEngine::TerrainUtils::TerrainTileCoord, ::UnityEngine::Terrain*>* m_terrainTiles; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINMAP__CTOR_OFFSET))(this);
		}

		::UnityEngine::TerrainUtils::TerrainMapStatusCode Validate()
		{
			return ((::UnityEngine::TerrainUtils::TerrainMapStatusCode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINMAP_VALIDATE_OFFSET))(this);
		}

		::System::Boolean TryToAddTerrain(::System::Int32 F866C04ACD6670B2, ::System::Int32 E12C9779A9CB0B7C, ::UnityEngine::Terrain* EF1D7ED760D3BD7A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Terrain*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINMAP_TRYTOADDTERRAIN_OFFSET))(this, F866C04ACD6670B2, E12C9779A9CB0B7C, EF1D7ED760D3BD7A);
		}

		::System::Collections::Generic::Dictionary_2<::UnityEngine::TerrainUtils::TerrainTileCoord, ::UnityEngine::Terrain*>* get_terrainTiles()
		{
			return ((::System::Collections::Generic::Dictionary_2<::UnityEngine::TerrainUtils::TerrainTileCoord, ::UnityEngine::Terrain*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINMAP_GET_TERRAINTILES_OFFSET))(this);
		}

		static ::UnityEngine::TerrainUtils::TerrainMap* CreateFromPlacement(::UnityEngine::Vector2 F929012D3B1CEA8A, ::UnityEngine::Vector2 E3BC3CA52F5624F3, ::System::Predicate_1<::UnityEngine::Terrain*>* A9381041F1373AA2, ::System::Boolean A05F3842CF85FB53)
		{
			return ((::UnityEngine::TerrainUtils::TerrainMap*(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Predicate_1<::UnityEngine::Terrain*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINMAP_CREATEFROMPLACEMENT_OFFSET))(F929012D3B1CEA8A, E3BC3CA52F5624F3, A9381041F1373AA2, A05F3842CF85FB53);
		}

		::UnityEngine::Terrain* GetTerrain(::System::Int32 F866C04ACD6670B2, ::System::Int32 E12C9779A9CB0B7C)
		{
			return ((::UnityEngine::Terrain*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINMAP_GETTERRAIN_OFFSET))(this, F866C04ACD6670B2, E12C9779A9CB0B7C);
		}

		::System::Void AddTerrainInternal(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 AD411FDC6890B367, ::UnityEngine::Terrain* EF1D7ED760D3BD7A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Terrain*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINMAP_ADDTERRAININTERNAL_OFFSET))(this, EFF1A49B2A0B062F, AD411FDC6890B367, EF1D7ED760D3BD7A);
		}

		::System::Void ValidateTerrain(::System::Int32 F866C04ACD6670B2, ::System::Int32 E12C9779A9CB0B7C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINMAP_VALIDATETERRAIN_OFFSET))(this, F866C04ACD6670B2, E12C9779A9CB0B7C);
		}

		static ::UnityEngine::TerrainUtils::TerrainMap* CreateFromPlacement_1(::UnityEngine::Terrain* FFDF59EF603BEB19, ::System::Predicate_1<::UnityEngine::Terrain*>* A9381041F1373AA2, ::System::Boolean A05F3842CF85FB53)
		{
			return ((::UnityEngine::TerrainUtils::TerrainMap*(*)(::UnityEngine::Terrain*, ::System::Predicate_1<::UnityEngine::Terrain*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINUTILS_TERRAINMAP_CREATEFROMPLACEMENT_1_OFFSET))(FFDF59EF603BEB19, A9381041F1373AA2, A05F3842CF85FB53);
		}
	};
}
