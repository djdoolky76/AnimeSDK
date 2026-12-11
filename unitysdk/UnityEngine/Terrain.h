#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Behaviour.h"
#include "unitysdk/UnityEngine/Terrain_MaterialType.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class TerrainData; }

#define UNITYENGINE_TERRAIN_GET_ACTIVETERRAINS_OFFSET UNITYSDK_OFFSET(0x150DFD90)
#define UNITYENGINE_TERRAIN_GET_ACTIVETERRAIN_OFFSET UNITYSDK_OFFSET(0x150E0CD0)
#define UNITYENGINE_TERRAIN_GET_ALLOWAUTOCONNECT_OFFSET UNITYSDK_OFFSET(0x150DFE30)
#define UNITYENGINE_TERRAIN_GET_GROUPINGID_OFFSET UNITYSDK_OFFSET(0x150E0900)
#define UNITYENGINE_TERRAIN_GET_MATERIALTEMPLATE_OFFSET UNITYSDK_OFFSET(0x150E0D20)
#define UNITYENGINE_TERRAIN_GET_MATERIALTYPE_OFFSET UNITYSDK_OFFSET(0x150E0CB0)
#define UNITYENGINE_TERRAIN_GET_TERRAINDATA_OFFSET UNITYSDK_OFFSET(0x150E0D00)
#define UNITYENGINE_TERRAIN_SETNEIGHBORS_OFFSET UNITYSDK_OFFSET(0x150DFE40)
#define UNITYENGINE_TERRAIN_SET_BASEMAPDISTANCE_OFFSET UNITYSDK_OFFSET(0x150E0C60)
#define UNITYENGINE_TERRAIN_SET_DETAILOBJECTDENSITY_OFFSET UNITYSDK_OFFSET(0x150E0D30)
#define UNITYENGINE_TERRAIN_SET_DETAILOBJECTDISTANCE_OFFSET UNITYSDK_OFFSET(0x150E0CE0)
#define UNITYENGINE_TERRAIN_SET_DRAWTREESANDFOLIAGE_OFFSET UNITYSDK_OFFSET(0x150E0C50)
#define UNITYENGINE_TERRAIN_SET_HEIGHTMAPPIXELERROR_OFFSET UNITYSDK_OFFSET(0x150E0D40)
#define UNITYENGINE_TERRAIN_SET_MATERIALTEMPLATE_OFFSET UNITYSDK_OFFSET(0x150E0D10)
#define UNITYENGINE_TERRAIN_SET_TERRAINDATA_OFFSET UNITYSDK_OFFSET(0x150E0CF0)
#define UNITYENGINE_TERRAIN_SET_TREEBILLBOARDDISTANCE_OFFSET UNITYSDK_OFFSET(0x150E0CC0)
#define UNITYENGINE_TERRAIN_SET_TREEDISTANCE_OFFSET UNITYSDK_OFFSET(0x150E0C90)
#define UNITYENGINE_TERRAIN_SET_TREEMAXIMUMFULLLODCOUNT_OFFSET UNITYSDK_OFFSET(0x150E0CA0)
#define UNITYENGINE_TERRAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x150E0C70)

namespace UnityEngine
{
	inline static constexpr unsigned int Terrain_TypeDefinitionIndex = 61091;

	class Terrain : public ::UnityEngine::Behaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_groupingID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_GET_GROUPINGID_OFFSET))(this);
		}

		::System::Void set_drawTreesAndFoliage(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_SET_DRAWTREESANDFOLIAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_basemapDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_SET_BASEMAPDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Il2CppArray<::UnityEngine::Terrain*>* get_activeTerrains()
		{
			return ((::Il2CppArray<::UnityEngine::Terrain*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_GET_ACTIVETERRAINS_OFFSET))();
		}

		::System::Void set_treeDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_SET_TREEDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_treeMaximumFullLODCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_SET_TREEMAXIMUMFULLLODCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Terrain_MaterialType get_materialType()
		{
			return ((::UnityEngine::Terrain_MaterialType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_GET_MATERIALTYPE_OFFSET))(this);
		}

		::System::Void set_treeBillboardDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_SET_TREEBILLBOARDDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Terrain* get_activeTerrain()
		{
			return ((::UnityEngine::Terrain*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_GET_ACTIVETERRAIN_OFFSET))();
		}

		::System::Boolean get_allowAutoConnect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_GET_ALLOWAUTOCONNECT_OFFSET))(this);
		}

		::System::Void set_detailObjectDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_SET_DETAILOBJECTDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_terrainData(::UnityEngine::TerrainData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TerrainData*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_SET_TERRAINDATA_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::TerrainData* get_terrainData()
		{
			return ((::UnityEngine::TerrainData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_GET_TERRAINDATA_OFFSET))(this);
		}

		::System::Void SetNeighbors(::UnityEngine::Terrain* FCE701EDA934F910, ::UnityEngine::Terrain* B431320FF5BB419B, ::UnityEngine::Terrain* EE5C8537E55DE083, ::UnityEngine::Terrain* EB393CFEBF10E7CF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Terrain*, ::UnityEngine::Terrain*, ::UnityEngine::Terrain*, ::UnityEngine::Terrain*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_SETNEIGHBORS_OFFSET))(this, FCE701EDA934F910, B431320FF5BB419B, EE5C8537E55DE083, EB393CFEBF10E7CF);
		}

		::System::Void set_materialTemplate(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_SET_MATERIALTEMPLATE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Material* get_materialTemplate()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_GET_MATERIALTEMPLATE_OFFSET))(this);
		}

		::System::Void set_detailObjectDensity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_SET_DETAILOBJECTDENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_heightmapPixelError(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAIN_SET_HEIGHTMAPPIXELERROR_OFFSET))(this, E195662459BB85EA);
		}
	};
}
