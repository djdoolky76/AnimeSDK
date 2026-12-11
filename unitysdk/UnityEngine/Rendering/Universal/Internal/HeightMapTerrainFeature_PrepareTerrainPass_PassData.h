#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/HeightMapTerrainFeature_HeightMapTerrainData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine::Rendering::Universal { class HiZCullingPersistentData; }
namespace UnityEngine::Rendering::Universal::Internal { class HeightMapTerrainFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E9E980)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int HeightMapTerrainFeature_PrepareTerrainPass_PassData_TypeDefinitionIndex = 48209;

	class HeightMapTerrainFeature_PrepareTerrainPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_HeightMapTerrainData terrainData; // 0x10
		::UnityEngine::ComputeBuffer* initialNodeBuffer; // 0x58
		::Il2CppArray<::UnityEngine::Vector4>* cullingPlanes; // 0x60
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x68
		::UnityEngine::ComputeBuffer* computeIndirectArgsBuffer; // 0x510
		::UnityEngine::ComputeBuffer* nodeListB; // 0x518
		::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_PassSettings* settings; // 0x520
		::UnityEngine::ComputeBuffer* terrainCounterBuffer; // 0x528
		::UnityEngine::ComputeBuffer* finalNodeListBuffer; // 0x530
		::UnityEngine::Rendering::Universal::HiZCullingPersistentData* hiZCullingPersistentData; // 0x538
		::UnityEngine::ComputeBuffer* nodeListA; // 0x540
		::UnityEngine::ComputeBuffer* terrainFinalCounterBuffer; // 0x548
		::System::Int32 setIndirectArgsAndClearCounterKernel; // 0x550
		::System::Int32 setIndirectComputeArgsKernel; // 0x554
		::System::Int32 traverseQuadTreeKernel; // 0x558
		::System::Int32 buildPatchCacheKernel; // 0x55C
		::System::Int32 buildLodMapKernel; // 0x560
		::System::Boolean enableHiZOcclusion; // 0x564
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 splitCenterPosWS; // 0x568
		::System::Int32 initializeForTraversalKernel; // 0x574
		::System::Int32 setIndirectDrawArgsKernel; // 0x578

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
