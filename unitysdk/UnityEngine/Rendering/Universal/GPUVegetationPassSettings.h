#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassSettings.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPASSSETTINGS_APPLY_OFFSET UNITYSDK_OFFSET(0x14DFC860)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFC120)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationPassSettings_TypeDefinitionIndex = 47801;

	class GPUVegetationPassSettings : public ::UnityEngine::Rendering::Universal::RenderPassSettings
	{
	public:
		::System::Single baseLayerVegetationDensity; // 0x18
		::System::Single baseLayerVegetationDensityFactor; // 0x1C
		::System::Single baseLayerVegetationScale; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Single>* subLayerDensities; // 0x28
		::System::Collections::Generic::List_1<::System::Single>* subLayerDensityFactors; // 0x30
		::System::Collections::Generic::List_1<::System::Single>* finalSubLayerDensities; // 0x38
		::System::Collections::Generic::List_1<::System::Single>* subLayerRanges; // 0x40
		::System::Single lodBias; // 0x48
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* materials; // 0x50
		::System::Collections::Generic::List_1<::UnityEngine::Mesh*>* meshes; // 0x58
		::UnityEngine::Material* testOnlyBakedGrassMaterial; // 0x60
		::System::Single grassTileWorldSize; // 0x68
		::System::Single grassOffsetMultiplier; // 0x6C
		::Il2CppArray<::System::Single>* numInstsPerSubtile; // 0x70
		::System::Single bakedGrassLodNearDist; // 0x78
		::System::Single bakedGrassLodFarDist; // 0x7C
		::System::Single bakedGrassLodFadeStart; // 0x80
		::System::Int32 maxPerTile; // 0x84
		::System::Single densityMapOriginX; // 0x88
		::System::Single densityMapOriginZ; // 0x8C
		::System::Single densityMapTileWorldSize; // 0x90
		::System::Boolean overrideUGCTileSize; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPASSSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Void Apply(::UnityEngine::Rendering::Universal::RenderPassSettings* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPASSSETTINGS_APPLY_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
