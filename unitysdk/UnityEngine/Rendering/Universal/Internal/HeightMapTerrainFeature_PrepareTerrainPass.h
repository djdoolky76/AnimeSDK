#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/HeightMapTerrainFeature_HeightMapTerrainData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class HeightMapTerrainFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class HeightMapTerrainFeature_PrepareTerrainPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E9D0E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14E9D610)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E9D5E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_GETFIXEDTRAVERSEGROUPCOUNT_OFFSET UNITYSDK_OFFSET(0x14E9D4D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E9DEA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_RELEASEBUFFER_OFFSET UNITYSDK_OFFSET(0x14E9D500)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_RELEASETEXTURE_OFFSET UNITYSDK_OFFSET(0x14E9D540)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E9B360)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E9E970)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E9D2F0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int HeightMapTerrainFeature_PrepareTerrainPass_TypeDefinitionIndex = 48212;

	class HeightMapTerrainFeature_PrepareTerrainPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Vector4* StaticGet__nodeStateBufferOffsets()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainFeature_PrepareTerrainPass_TypeDefinitionIndex)->GetStaticField(0xC08C, 1);
		}
		// static const ::System::Int32 LOD_MAX_LEVEL = 0x4; // 0x0
		// static const ::System::Int32 TRAVERSE_THREAD_COUNT = 0x40; // 0x0
		// static const ::System::Int32 INITIAL_NODE_COUNT = 0x10; // 0x0
		::UnityEngine::ComputeBuffer* _nodeListA; // 0xE0
		::UnityEngine::ComputeBuffer* _terrainFinalCounterBuffer; // 0xE8
		::UnityEngine::RenderTexture* _terrainPatchCacheTexture; // 0xF0
		::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_PassSettings* _settings; // 0xF8
		::UnityEngine::ComputeBuffer* _terrainDrawIndirectArgsBuffer; // 0x100
		::UnityEngine::ComputeBuffer* _initialNodeBuffer; // 0x108
		::UnityEngine::Rendering::ProfilingSampler* _heightMapTerrainProfilingSampler; // 0x110
		::UnityEngine::RenderTexture* _lodMap; // 0x118
		::UnityEngine::ComputeBuffer* _finalNodeListBuffer; // 0x120
		::UnityEngine::Material* _cachedBlendMaterial; // 0x128
		::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_HeightMapTerrainData _terrainData; // 0x130
		::UnityEngine::ComputeBuffer* _nodeStateBuffer; // 0x178
		::Il2CppArray<::UnityEngine::Plane>* _cameraFrustumPlanes; // 0x180
		::UnityEngine::ComputeBuffer* _terrainCounterBuffer; // 0x188
		::UnityEngine::ComputeBuffer* _computeIndirectArgsBuffer; // 0x190
		::UnityEngine::ComputeBuffer* _nodeListB; // 0x198
		::System::Int32 _setIndirectComputeArgsKernel; // 0x1A0
		::System::Int32 _initializeForTraversalKernel; // 0x1A4
		::System::Int32 _traverseQuadTreeKernel; // 0x1A8
		::System::Int32 _setIndirectArgsAndClearCounterKernel; // 0x1AC
		::System::Int32 _cachedBlendStateKey; // 0x1B0
		::System::Int32 _buildLodMapKernel; // 0x1B4
		::System::Int32 _buildPatchCacheKernel; // 0x1B8
		::System::Boolean _runtimeEnableTerrainBlend; // 0x1BC
		::System::Byte _padding0[0x3];
		::System::Int32 _setIndirectDrawArgsKernel; // 0x1C0

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent B2D1BE83F8F9ED78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS__CTOR_OFFSET))(this, B2D1BE83F8F9ED78);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS__CCTOR_OFFSET))();
		}

		static ::System::Int32 GetFixedTraverseGroupCount(::System::Int32 F5642B2EB9D460E2)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_GETFIXEDTRAVERSEGROUPCOUNT_OFFSET))(F5642B2EB9D460E2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_DISPOSE_OFFSET))(this);
		}

		static ::System::Void ReleaseBuffer(::UnityEngine::ComputeBuffer*& BB05D173188559F3)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeBuffer*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_RELEASEBUFFER_OFFSET))(BB05D173188559F3);
		}

		static ::System::Void ReleaseTexture(::UnityEngine::RenderTexture*& AC56E011A0135032)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_RELEASETEXTURE_OFFSET))(AC56E011A0135032);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_PassSettings* A2EE92131F221271, ::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_HeightMapTerrainData FE0D45C366ECC323, ::System::Boolean A332B873E8EEFF41)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_PassSettings*, ::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_HeightMapTerrainData, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_SETUP_OFFSET))(this, A2EE92131F221271, FE0D45C366ECC323, A332B873E8EEFF41);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void Execute_1(::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_PrepareTerrainPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_PrepareTerrainPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_EXECUTE_1_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
