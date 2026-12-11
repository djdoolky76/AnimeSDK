#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationFeature; }
namespace miHoYo::HYG { class TerrainGrassContext; }

#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_GET_TERRAINGRASSCONTEXT_OFFSET UNITYSDK_OFFSET(0x982E810)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_GET_VEGETATIONFEATURE_OFFSET UNITYSDK_OFFSET(0x982E820)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x982DD60)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_ONCURRENTRENDERPIPELINECHANGED_OFFSET UNITYSDK_OFFSET(0x982EC00)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x982E130)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x982D310)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x982DF50)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_ONVEGETATIONGFXRSXREALLOC_OFFSET UNITYSDK_OFFSET(0x982EDF0)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_OVERWRITEGLOBALSETTINGS_OFFSET UNITYSDK_OFFSET(0x982E1D0)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_PUSHFEATUREPARAMS_OFFSET UNITYSDK_OFFSET(0x982EAA0)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_REGISTEREVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x982DFF0)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_RESTOREGLOBALSETTINGS_OFFSET UNITYSDK_OFFSET(0x982D650)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_UNREGISTEREVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x982D510)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_UPDATE_OFFSET UNITYSDK_OFFSET(0x982D9B0)
#define MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x982D2E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VegetationTerrainGrassVisualizer_TypeDefinitionIndex = 21758;

	class VegetationTerrainGrassVisualizer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single _LodBias; // 0x20
		::System::Int32 _MaxInstancePerTile; // 0x24
		::System::Single _DensityMapOriginX; // 0x28
		::System::Single _DensityMapOriginZ; // 0x2C
		::System::Single _DensityMapTileWorldSize; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::Universal::GPUVegetationFeature* _vegetationFeature; // 0x38
		::System::Boolean _initialized; // 0x40
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* _savedMaterials; // 0x48
		::System::Collections::Generic::List_1<::UnityEngine::Mesh*>* _savedMeshes; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_ONDISABLE_OFFSET))(this);
		}

		::System::Void RestoreGlobalSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_RESTOREGLOBALSETTINGS_OFFSET))(this);
		}

		::System::Void UnregisterEventHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_UNREGISTEREVENTHANDLER_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_UPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OverwriteGlobalSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_OVERWRITEGLOBALSETTINGS_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnCurrentRenderPipelineChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_ONCURRENTRENDERPIPELINECHANGED_OFFSET))(this);
		}

		::System::Void OnVegetationGfxRsxRealloc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_ONVEGETATIONGFXRSXREALLOC_OFFSET))(this);
		}

		::System::Void PushFeatureParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_PUSHFEATUREPARAMS_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::GPUVegetationFeature* get_vegetationFeature()
		{
			return ((::UnityEngine::Rendering::Universal::GPUVegetationFeature*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_GET_VEGETATIONFEATURE_OFFSET))(this);
		}

		::miHoYo::HYG::TerrainGrassContext* get_terrainGrassContext()
		{
			return ((::miHoYo::HYG::TerrainGrassContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_GET_TERRAINGRASSCONTEXT_OFFSET))(this);
		}

		::System::Void RegisterEventHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONTERRAINGRASSVISUALIZER_REGISTEREVENTHANDLER_OFFSET))(this);
		}
	};
}
