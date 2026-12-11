#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SurfelSRP.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Experimental::Rendering { class RayTracingAccelerationStructure; }
namespace UnityEngine::Experimental::Rendering { class RayTracingShader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class SurfelRayTracePass_RDGPassData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_CLEANUPADDITIONALLIGHTDATABUFFER_OFFSET UNITYSDK_OFFSET(0x14D23F50)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D23F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14D26180)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D240C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14D24770)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_SETUPADDITIONALLIGHTDATABUFFER_OFFSET UNITYSDK_OFFSET(0x14D237D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_SETUPADDITIONALLIGHTDATA_OFFSET UNITYSDK_OFFSET(0x14D22260)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D23D40)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelRayTracePass_TypeDefinitionIndex = 47235;

	class SurfelRayTracePass : public ::UnityEngine::Rendering::Universal::SurfelSRP
	{
	public:
		::UnityEngine::ComputeBuffer* _angleBuffer; // 0x110
		::Il2CppArray<::UnityEngine::Vector4>* direction; // 0x118
		::Il2CppArray<::UnityEngine::Vector4>* angle; // 0x120
		::Il2CppArray<::System::Single>* lightStrength; // 0x128
		::UnityEngine::ComputeBuffer* _lightStrengthBuffer; // 0x130
		::UnityEngine::ComputeBuffer* _areaLightDimensionsBuffer; // 0x138
		::UnityEngine::Experimental::Rendering::RayTracingAccelerationStructure* m_RTXAccStructure; // 0x140
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0x148
		::Il2CppArray<::UnityEngine::Vector4>* areaLightDimensions; // 0x150
		::UnityEngine::ComputeBuffer* _lightPositionBuffer; // 0x158
		::UnityEngine::ComputeBuffer* _colorBuffer; // 0x160
		::Il2CppArray<::UnityEngine::Vector4>* lightPosition; // 0x168
		::Il2CppArray<::UnityEngine::Vector4>* lightRight; // 0x170
		::Il2CppArray<::UnityEngine::Vector4>* color; // 0x178
		::UnityEngine::ComputeBuffer* _lightUpBuffer; // 0x180
		::UnityEngine::Experimental::Rendering::RayTracingShader* m_SurfelRTXShader; // 0x188
		::UnityEngine::ComputeBuffer* _directionBuffer; // 0x190
		::UnityEngine::ComputeBuffer* _lightRightBuffer; // 0x198
		::Il2CppArray<::UnityEngine::Vector4>* lightUp; // 0x1A0

		::System::Void _ctor(::UnityEngine::ComputeShader* A635F3C8FF453DD2, ::UnityEngine::Experimental::Rendering::RayTracingShader* A96E012E1F7E6C78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*, ::UnityEngine::Experimental::Rendering::RayTracingShader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS__CTOR_OFFSET))(this, A635F3C8FF453DD2, A96E012E1F7E6C78);
		}

		::System::Void SetupAdditionalLightData(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Experimental::Rendering::RayTracingShader* FDAA089B995BB0DD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*, ::UnityEngine::Experimental::Rendering::RayTracingShader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_SETUPADDITIONALLIGHTDATA_OFFSET))(this, BA7C6ED53DB25D8F, F5E5245F24835D14, FDAA089B995BB0DD);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void SetupAdditionalLightDataBuffer(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Experimental::Rendering::RayTracingShader* FDAA089B995BB0DD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Experimental::Rendering::RayTracingShader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_SETUPADDITIONALLIGHTDATABUFFER_OFFSET))(this, BA7C6ED53DB25D8F, FDAA089B995BB0DD);
		}

		::System::Void CleanupAdditionalLightDataBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_CLEANUPADDITIONALLIGHTDATABUFFER_OFFSET))(this);
		}

		::System::Void Render(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::SurfelRayTracePass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::SurfelRayTracePass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_RENDER_OFFSET))(this, BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		::System::Void ExecutePass(::UnityEngine::Rendering::Universal::SurfelRayTracePass_RDGPassData* AB574096EC6CB492, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* EC4D95323040DB2B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SurfelRayTracePass_RDGPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_EXECUTEPASS_OFFSET))(this, AB574096EC6CB492, EFF8DE3240CAF48C, EC4D95323040DB2B);
		}
	};
}
