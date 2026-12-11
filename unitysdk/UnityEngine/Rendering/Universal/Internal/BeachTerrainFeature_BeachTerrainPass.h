#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/BeachTerrainFeature_BeachTerrainData.h"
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
namespace UnityEngine::Rendering::Universal::Internal { class BeachTerrainFeature_BeachTerrainPass_PassData; }
namespace UnityEngine::Rendering::Universal::Internal { class BeachTerrainFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14ED53B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14ED6BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14ED6B70)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_GETFIXEDTRAVERSEGROUPCOUNT_OFFSET UNITYSDK_OFFSET(0x14ED6290)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14ED75A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_RELEASEBUFFER_OFFSET UNITYSDK_OFFSET(0x14ED62C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_RELEASETEXTURE_OFFSET UNITYSDK_OFFSET(0x14ED6300)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_SETUPBLENDSTATE_OFFSET UNITYSDK_OFFSET(0x14ED63A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_SETUPMATERIALBLENDSTATE_OFFSET UNITYSDK_OFFSET(0x14ED69F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14ED5A30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14ED7F30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14ED5690)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BeachTerrainFeature_BeachTerrainPass_TypeDefinitionIndex = 48318;

	class BeachTerrainFeature_BeachTerrainPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Vector4* StaticGet__nodeStateBufferOffsets()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(BeachTerrainFeature_BeachTerrainPass_TypeDefinitionIndex)->GetStaticField(0xC07C, 1);
		}
		// static const ::System::Int32 LOD_MAX_LEVEL = 0x3; // 0x0
		// static const ::System::Int32 TRAVERSE_THREAD_COUNT = 0x40; // 0x0
		// static const ::System::Int32 INITIAL_NODE_COUNT = 0x100; // 0x0
		::UnityEngine::ComputeBuffer* _beachCounterBuffer; // 0xE0
		::UnityEngine::ComputeBuffer* _nodeListA; // 0xE8
		::UnityEngine::ComputeBuffer* _beachCounterSplitBuffer; // 0xF0
		::UnityEngine::ComputeBuffer* _beachDrawIndirectArgsBuffer; // 0xF8
		::UnityEngine::RenderTexture* _beachPatchCacheTexture; // 0x100
		::UnityEngine::Material* _runtimeMaterial; // 0x108
		::UnityEngine::ComputeBuffer* _initialNodeBuffer; // 0x110
		::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_PassSettings* _settings; // 0x118
		::UnityEngine::ComputeBuffer* _computeIndirectArgsBuffer; // 0x120
		::UnityEngine::ComputeBuffer* _tidalBeachDrawIndirectArgsBuffer; // 0x128
		::UnityEngine::Rendering::ProfilingSampler* _beachTerrainProfilingSampler; // 0x130
		::UnityEngine::ComputeBuffer* _beachFinalCounterBuffer; // 0x138
		::Il2CppArray<::UnityEngine::Plane>* _cameraFrustumPlanes; // 0x140
		::UnityEngine::RenderTexture* _lodMap; // 0x148
		::UnityEngine::ComputeBuffer* _finalNodeListBuffer; // 0x150
		::UnityEngine::RenderTexture* _tidalBeachPatchCacheTexture; // 0x158
		::UnityEngine::ComputeBuffer* _nodeStateBuffer; // 0x160
		::UnityEngine::Material* _runtimeTidalMaterial; // 0x168
		::UnityEngine::Material* _runtimeMaterialSource; // 0x170
		::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_BeachTerrainData _beachTerrainData; // 0x178
		::UnityEngine::ComputeBuffer* _nodeListB; // 0x190
		::System::Int32 _buildLodMapKernel; // 0x198
		::System::Int32 _traverseQuadTreeKernel; // 0x19C
		::System::Int32 _setSplitIndirectArgsKernel; // 0x1A0
		::System::Int32 _setIndirectComputeArgsKernel; // 0x1A4
		::System::Int32 _cachedBlendStateKey; // 0x1A8
		::System::Boolean _runtimeEnableTerrainBlend; // 0x1AC
		::System::Byte _padding0[0x3];
		::System::Int32 _buildPatchCacheKernel; // 0x1B0
		::System::Int32 _setIndirectArgsAndClearCounterKernel; // 0x1B4
		::System::Int32 _initializeForTraversalKernel; // 0x1B8

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent B2D1BE83F8F9ED78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS__CTOR_OFFSET))(this, B2D1BE83F8F9ED78);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS__CCTOR_OFFSET))();
		}

		static ::System::Int32 GetFixedTraverseGroupCount(::System::Int32 F5642B2EB9D460E2)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_GETFIXEDTRAVERSEGROUPCOUNT_OFFSET))(F5642B2EB9D460E2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_DISPOSE_OFFSET))(this);
		}

		static ::System::Void ReleaseBuffer(::UnityEngine::ComputeBuffer*& BB05D173188559F3)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeBuffer*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_RELEASEBUFFER_OFFSET))(BB05D173188559F3);
		}

		static ::System::Void ReleaseTexture(::UnityEngine::RenderTexture*& B8D498C47B287F78)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_RELEASETEXTURE_OFFSET))(B8D498C47B287F78);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_PassSettings* A2EE92131F221271, ::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_BeachTerrainData AC444A927455902D, ::System::Boolean F876F00EDF446E52)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_PassSettings*, ::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_BeachTerrainData, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_SETUP_OFFSET))(this, A2EE92131F221271, AC444A927455902D, F876F00EDF446E52);
		}

		::System::Void SetupBlendState(::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_BeachTerrainData AC444A927455902D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_BeachTerrainData))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_SETUPBLENDSTATE_OFFSET))(this, AC444A927455902D);
		}

		::System::Void SetupMaterialBlendState(::UnityEngine::Material* F1CD1F88EA7405C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_SETUPMATERIALBLENDSTATE_OFFSET))(this, F1CD1F88EA7405C7);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void Execute_1(::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_BeachTerrainPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_BeachTerrainPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_EXECUTE_1_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
