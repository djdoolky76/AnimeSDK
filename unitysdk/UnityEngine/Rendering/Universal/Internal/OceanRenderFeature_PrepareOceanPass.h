#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/OceanRenderFeature_OceanRenderData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanRenderFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanRenderFeature_PrepareOceanPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DF7450)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14DF9C60)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DF9BC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_GETFIXEDTRAVERSEGROUPCOUNT_OFFSET UNITYSDK_OFFSET(0x14DF9AB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_GETLODPLANARRANGE_OFFSET UNITYSDK_OFFSET(0x14DF9BF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DFAA70)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_RELEASEBUFFER_OFFSET UNITYSDK_OFFSET(0x14DF9AE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_RELEASETEXTURE_OFFSET UNITYSDK_OFFSET(0x14DF9B20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14DF6CF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF8A00)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OceanRenderFeature_PrepareOceanPass_TypeDefinitionIndex = 47791;

	class OceanRenderFeature_PrepareOceanPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		// static const ::System::Single MIN_LOD_NODE_SIDE_LENGTH; // 0x0
		// static const ::System::Int32 LOD_MAX_LEVEL = 0x4; // 0x0
		// static const ::System::Int32 TRAVERSE_THREAD_COUNT = 0x40; // 0x0
		// static const ::System::Int32 INITIAL_NODE_COUNT = 0x100; // 0x0
		::UnityEngine::ComputeBuffer* _oceanCalmDrawIndirectArgsBuffer; // 0xE0
		::UnityEngine::ComputeBuffer* _nodeListB; // 0xE8
		::UnityEngine::ComputeBuffer* _oceanFinalCounterBuffer; // 0xF0
		::UnityEngine::RenderTexture* _oceanFarPatchCacheTexture; // 0xF8
		::UnityEngine::ComputeBuffer* _counterSplitBuffer; // 0x100
		::Il2CppArray<::UnityEngine::Plane>* _cameraFrustumPlanes; // 0x108
		::UnityEngine::ComputeBuffer* _oceanDrawIndirectArgsBuffer; // 0x110
		::UnityEngine::ComputeBuffer* _oceanFarDrawIndirectArgsBuffer; // 0x118
		::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_PassSettings* _settings; // 0x120
		::UnityEngine::ComputeBuffer* _initialNodeBuffer; // 0x128
		::UnityEngine::RenderTexture* _oceanCalmPatchCacheTexture; // 0x130
		::UnityEngine::ComputeBuffer* _oceanCounterBuffer; // 0x138
		::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanRenderData _oceanRenderData; // 0x140
		::UnityEngine::RenderTexture* _oceanPatchCacheTexture; // 0x188
		::UnityEngine::ComputeBuffer* _computeIndirectArgsBuffer; // 0x190
		::UnityEngine::Rendering::ProfilingSampler* _oceanPrepareProfilingSampler; // 0x198
		::UnityEngine::ComputeBuffer* _finalNodeListBuffer; // 0x1A0
		::UnityEngine::ComputeBuffer* _nodeListA; // 0x1A8
		::System::Int32 _initializeForTraversalKernel; // 0x1B0
		::System::Int32 _setSplitIndirectArgsKernel; // 0x1B4
		::System::Int32 _traverseQuadTreeKernel; // 0x1B8
		::System::Int32 _setIndirectArgsAndClearCounterKernel; // 0x1BC
		::System::Int32 _buildPatchesKernel; // 0x1C0
		::System::Int32 _setIndirectComputeArgsKernel; // 0x1C4

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent B2D1BE83F8F9ED78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS__CTOR_OFFSET))(this, B2D1BE83F8F9ED78);
		}

		static ::System::Int32 GetFixedTraverseGroupCount(::System::Int32 F5642B2EB9D460E2)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_GETFIXEDTRAVERSEGROUPCOUNT_OFFSET))(F5642B2EB9D460E2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_DISPOSE_OFFSET))(this);
		}

		static ::System::Void ReleaseBuffer(::UnityEngine::ComputeBuffer*& BB05D173188559F3)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeBuffer*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_RELEASEBUFFER_OFFSET))(BB05D173188559F3);
		}

		static ::System::Void ReleaseTexture(::UnityEngine::RenderTexture*& B8D498C47B287F78)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_RELEASETEXTURE_OFFSET))(B8D498C47B287F78);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_PassSettings* A2EE92131F221271, ::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanRenderData A7B3CC0245EBB2C3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_PassSettings*, ::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanRenderData))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_SETUP_OFFSET))(this, A2EE92131F221271, A7B3CC0245EBB2C3);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Single GetLodPlanarRange(::System::UInt32 F5642B2EB9D460E2, ::System::Single FD358CE667466C93, ::System::Single F034DAB7B5F79DD1, ::System::Single F11A1FB158113EA9)
		{
			return ((::System::Single(*)(::System::UInt32, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_GETLODPLANARRANGE_OFFSET))(F5642B2EB9D460E2, FD358CE667466C93, F034DAB7B5F79DD1, F11A1FB158113EA9);
		}

		static ::System::Void Execute_1(::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_PrepareOceanPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_PrepareOceanPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_EXECUTE_1_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PREPAREOCEANPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
