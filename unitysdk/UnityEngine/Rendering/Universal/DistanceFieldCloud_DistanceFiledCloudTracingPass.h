#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DistanceFieldCloud_CloudTraceResolution.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_CALCULATEREPROJECTMATRIX_OFFSET UNITYSDK_OFFSET(0x14D797E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_CREATERECONSTRUCTTEXTURES_OFFSET UNITYSDK_OFFSET(0x14D78F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_CREATETRACEDCLOUDTEXTURES_OFFSET UNITYSDK_OFFSET(0x14D79160)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D77E70)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D78EF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D799E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D78970)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D7AFE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D78430)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistanceFieldCloud_DistanceFiledCloudTracingPass_TypeDefinitionIndex = 47516;

	class DistanceFieldCloud_DistanceFiledCloudTracingPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_UpsampleProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(DistanceFieldCloud_DistanceFiledCloudTracingPass_TypeDefinitionIndex)->GetStaticField(0x29338, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_TraceProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(DistanceFieldCloud_DistanceFiledCloudTracingPass_TypeDefinitionIndex)->GetStaticField(0x29340, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ReconstructProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(DistanceFieldCloud_DistanceFiledCloudTracingPass_TypeDefinitionIndex)->GetStaticField(0x29348, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_MergeProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(DistanceFieldCloud_DistanceFiledCloudTracingPass_TypeDefinitionIndex)->GetStaticField(0x29350, 2);
		}
		::UnityEngine::Rendering::RTHandle* m_ReconstructColor0; // 0xE0
		::UnityEngine::Rendering::RTHandle* m_ReconstructDepth1; // 0xE8
		::UnityEngine::Rendering::RTHandle* m_ReconstructDepth0; // 0xF0
		::UnityEngine::ComputeShader* m_VolumetricCloudTracingShader; // 0xF8
		::UnityEngine::Material* m_UpsampleMaterial; // 0x100
		::UnityEngine::ComputeShader* m_BlurCompute; // 0x108
		::UnityEngine::Rendering::RTHandle* m_ReconstructColor1; // 0x110
		::UnityEngine::Rendering::Universal::DistanceFieldCloud_CloudTraceResolution m_Resolution; // 0x118

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS__CCTOR_OFFSET))();
		}

		::System::Boolean Setup(::UnityEngine::ComputeShader* B9E49EFC7BD86753, ::UnityEngine::ComputeShader* AB53E146992984F2, ::UnityEngine::Material* E2BA1100628FCB43, ::UnityEngine::Rendering::Universal::DistanceFieldCloud_CloudTraceResolution F264046D71218D25)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::ComputeShader*, ::UnityEngine::ComputeShader*, ::UnityEngine::Material*, ::UnityEngine::Rendering::Universal::DistanceFieldCloud_CloudTraceResolution))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_SETUP_OFFSET))(this, B9E49EFC7BD86753, AB53E146992984F2, E2BA1100628FCB43, F264046D71218D25);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Boolean CreateReconstructTextures(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_CREATERECONSTRUCTTEXTURES_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Void CreateTracedCloudTextures(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& FF98355AF7304F5E, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& B23E2428B879EFC0, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& FBD2839242E2D53C, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& A46047B23D7ECDDD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_CREATETRACEDCLOUDTEXTURES_OFFSET))(this, B9480CA17D5C4EE5, A3E33A54D93E6797, FD358CE667466C93, FF98355AF7304F5E, B23E2428B879EFC0, FBD2839242E2D53C, A46047B23D7ECDDD);
		}

		::UnityEngine::Matrix4x4 CalculateReprojectMatrix(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_CALCULATEREPROJECTMATRIX_OFFSET))(this, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_RECORDRENDERGRAPH_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
