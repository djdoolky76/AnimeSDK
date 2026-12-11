#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/OceanRenderFeature_OceanTraversalDispatchMode.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OceanRenderFeature_OceanRenderData_TypeDefinitionIndex = 47794;

	struct alignas(8) OceanRenderFeature_OceanRenderData
	{
		::System::Boolean BakerExistsAndReady; // 0x10
		::System::Boolean OceanExistsAndEnabled; // 0x11
		::System::Boolean NoTerrainMode; // 0x12
		::System::Byte _padding0[0x1];
		::System::Single OceanHeight; // 0x14
		::System::Single LodDistanceMult; // 0x18
		::System::Single LodBaseDistanceOffset; // 0x1C
		::System::Single PatchBoundsRedundantXZ; // 0x20
		::System::Single PatchBoundsRedundantY; // 0x24
		::UnityEngine::Material* OceanMaterial; // 0x28
		::UnityEngine::Material* FarOceanMaterial; // 0x30
		::UnityEngine::Material* CalmOceanMaterial; // 0x38
		::System::Boolean EnableCalmDrawSplit; // 0x40
		::System::Byte _padding1[0x7];
		::UnityEngine::Mesh* OceanPatchMesh; // 0x48
		::System::Single FarOceanSplitRange; // 0x50
		::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanTraversalDispatchMode TraversalDispatchMode; // 0x54
	};
}
