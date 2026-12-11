#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class TerrainProxyFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_TERRAINPROXYFORWARDOPAQUEPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D94FF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_TERRAINPROXYFORWARDOPAQUEPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D95020)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_TERRAINPROXYFORWARDOPAQUEPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D94FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_TERRAINPROXYFORWARDOPAQUEPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D953B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_TERRAINPROXYFORWARDOPAQUEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D94F30)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int TerrainProxyFeature_TerrainProxyForwardOpaquePass_TypeDefinitionIndex = 47564;

	class TerrainProxyFeature_TerrainProxyForwardOpaquePass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ShaderTagForward()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(TerrainProxyFeature_TerrainProxyForwardOpaquePass_TypeDefinitionIndex)->GetStaticField(0xB5A4, 1);
		}
		// static const ::System::Single GRID_SIZE; // 0x0
		// static const ::System::Int32 GRID_NUM = 0x15; // 0x0
		// static const ::System::Single MESH_SIZE; // 0x0
		// static const ::System::Single MESH_SIZE_LOW_RES; // 0x0
		// static const ::System::Single MESH_SIZE_REDUNDANT; // 0x0
		// static const ::System::Single MAX_HEIGHT; // 0x0
		// static const ::System::Single MIN_HEIGHT; // 0x0
		::UnityEngine::Mesh* m_Mesh; // 0xE0
		::UnityEngine::Material* m_Material; // 0xE8
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xF0
		::UnityEngine::Rendering::Universal::Internal::TerrainProxyFeature_PassSettings* m_Settings; // 0xF8

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent B2D1BE83F8F9ED78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_TERRAINPROXYFORWARDOPAQUEPASS__CTOR_OFFSET))(this, B2D1BE83F8F9ED78);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_TERRAINPROXYFORWARDOPAQUEPASS__CCTOR_OFFSET))();
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::TerrainProxyFeature_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::TerrainProxyFeature_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_TERRAINPROXYFORWARDOPAQUEPASS_SETUP_OFFSET))(this, A2EE92131F221271);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_TERRAINPROXYFORWARDOPAQUEPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_TERRAINPROXYFORWARDOPAQUEPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
