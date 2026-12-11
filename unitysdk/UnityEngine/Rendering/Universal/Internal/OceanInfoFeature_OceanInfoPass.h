#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/OceanInfoFeature_OceanInfoData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanInfoFeature_OceanInfoPass_PassData; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanInfoFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D668F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14D66D40)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D66D10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_FORCEREALLOCATEHANDLE_OFFSET UNITYSDK_OFFSET(0x14D679D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D67B50)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D66520)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D66C40)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OceanInfoFeature_OceanInfoPass_TypeDefinitionIndex = 47459;

	class OceanInfoFeature_OceanInfoPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		// static const ::System::Single OCEAN_INFO_WORLD_RANGE; // 0x0
		::UnityEngine::Rendering::RTHandle* _oceanWetHeightHandle; // 0xE0
		::UnityEngine::Rendering::ProfilingSampler* _oceanInfoProfilingSampler; // 0xE8
		::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_PassSettings* _settings; // 0xF0
		::UnityEngine::Rendering::RTHandle* _oceanWetHeightHistoryHandle; // 0xF8
		::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_OceanInfoData _oceanInfoData; // 0x100
		::UnityEngine::Matrix4x4 _oceanInfoViewMatrix; // 0x120
		::UnityEngine::Matrix4x4 _oceanInfoObjectMatrix; // 0x160
		::System::Int32 _pingPong; // 0x1A0
		::UnityEngine::Matrix4x4 _oceanInfoProjMatrix; // 0x1A4

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent B2D1BE83F8F9ED78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS__CTOR_OFFSET))(this, B2D1BE83F8F9ED78);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_PassSettings* A2EE92131F221271, ::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_OceanInfoData EEF5FDFA3AF0AF94)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_PassSettings*, ::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_OceanInfoData))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_SETUP_OFFSET))(this, A2EE92131F221271, EEF5FDFA3AF0AF94);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void Execute_1(::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_OceanInfoPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_OceanInfoPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_EXECUTE_1_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void ForceReallocateHandle(::UnityEngine::Rendering::RTHandle*& E60C781D5FF2FD9B, ::UnityEngine::RenderTextureDescriptor A647DED12DEDADCB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_FORCEREALLOCATEHANDLE_OFFSET))(this, E60C781D5FF2FD9B, A647DED12DEDADCB);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
