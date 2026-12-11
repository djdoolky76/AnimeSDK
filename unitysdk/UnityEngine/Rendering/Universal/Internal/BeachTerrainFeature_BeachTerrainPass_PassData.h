#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/BeachTerrainFeature_BeachTerrainData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine::Rendering::Universal { class HiZCullingPersistentData; }
namespace UnityEngine::Rendering::Universal::Internal { class BeachTerrainFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14ED7F40)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BeachTerrainFeature_BeachTerrainPass_PassData_TypeDefinitionIndex = 48315;

	class BeachTerrainFeature_BeachTerrainPass_PassData : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Vector4>* cullingPlanes; // 0x10
		::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_BeachTerrainData terrainData; // 0x18
		::UnityEngine::ComputeBuffer* computeIndirectArgsBuffer; // 0x30
		::UnityEngine::ComputeBuffer* finalNodeListBuffer; // 0x38
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x40
		::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_PassSettings* settings; // 0x4E8
		::UnityEngine::ComputeBuffer* beachCounterBuffer; // 0x4F0
		::UnityEngine::ComputeBuffer* nodeListB; // 0x4F8
		::UnityEngine::ComputeBuffer* beachFinalCounterBuffer; // 0x500
		::UnityEngine::Rendering::Universal::HiZCullingPersistentData* hiZCullingPersistentData; // 0x508
		::UnityEngine::ComputeBuffer* nodeListA; // 0x510
		::UnityEngine::ComputeBuffer* initialNodeBuffer; // 0x518
		::System::Int32 buildLodMapKernel; // 0x520
		::UnityEngine::Vector3 splitCenterPosWS; // 0x524
		::System::Int32 initializeForTraversalKernel; // 0x530
		::System::Int32 setIndirectComputeArgsKernel; // 0x534
		::System::Int32 buildPatchCacheKernel; // 0x538
		::System::Int32 setSplitIndirectArgsKernel; // 0x53C
		::System::Int32 setIndirectArgsAndClearCounterKernel; // 0x540
		::System::Int32 traverseQuadTreeKernel; // 0x544
		::System::Boolean enableHiZOcclusion; // 0x548

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
