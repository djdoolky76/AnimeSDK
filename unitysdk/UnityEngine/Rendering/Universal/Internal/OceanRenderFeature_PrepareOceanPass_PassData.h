#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/OceanRenderFeature_OceanRenderData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering::Universal { class HiZCullingPersistentData; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanRenderFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFB360)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OceanRenderFeature_PrepareOceanPass_PassData_TypeDefinitionIndex = 47788;

	class OceanRenderFeature_PrepareOceanPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::ComputeBuffer* oceanCounterBuffer; // 0x10
		::UnityEngine::ComputeBuffer* oceanFinalCounterBuffer; // 0x18
		::UnityEngine::ComputeBuffer* finalNodeListBuffer; // 0x20
		::UnityEngine::RenderTexture* oceanPatchCacheTexture; // 0x28
		::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_PassSettings* settings; // 0x30
		::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanRenderData oceanRenderData; // 0x38
		::UnityEngine::ComputeBuffer* initialNodeBuffer; // 0x80
		::UnityEngine::ComputeBuffer* computeIndirectArgsBuffer; // 0x88
		::UnityEngine::Rendering::Universal::HiZCullingPersistentData* hiZCullingPersistentData; // 0x90
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x98
		::UnityEngine::RenderTexture* oceanCalmPatchCacheTexture; // 0x540
		::Il2CppArray<::UnityEngine::Vector4>* cullingPlanes; // 0x548
		::UnityEngine::ComputeBuffer* nodeListB; // 0x550
		::UnityEngine::ComputeBuffer* nodeListA; // 0x558
		::UnityEngine::RenderTexture* oceanFarPatchCacheTexture; // 0x560
		::System::Int32 traverseQuadTreeKernel; // 0x568
		::System::Boolean noTerrainMode; // 0x56C
		::System::Boolean enableHiZOcclusion; // 0x56D
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector3 splitCenterPosWS; // 0x570
		::System::Int32 setIndirectComputeArgsKernel; // 0x57C
		::System::Int32 initializeForTraversalKernel; // 0x580
		::System::Int32 setSplitIndirectArgsKernel; // 0x584
		::System::Int32 setIndirectArgsAndClearCounterKernel; // 0x588
		::System::Int32 buildPatchesKernel; // 0x58C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
