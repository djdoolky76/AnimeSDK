#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/HDRDebugMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class HDRDebugViewPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_CONFIGUREDESCRIPTORFORCIEPREPASS_OFFSET UNITYSDK_OFFSET(0x14E855A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_CONFIGUREDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14E84CA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E32B60)
#define UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_EXECUTECIEXYPREPASS_OFFSET UNITYSDK_OFFSET(0x14E84CC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_EXECUTEHDRDEBUGVIEWFINALPASS_OFFSET UNITYSDK_OFFSET(0x14E85010)
#define UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14E85D80)
#define UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E85820)
#define UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_GETLUMINANCEPARAMETERS_OFFSET UNITYSDK_OFFSET(0x14E85690)
#define UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E85360)
#define UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E31140)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int HDRDebugViewPass_TypeDefinitionIndex = 48163;

	class HDRDebugViewPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Rendering::Universal::HDRDebugViewPass_PassData* m_PassData; // 0xE0
		::UnityEngine::Rendering::RTHandle* m_CIExyTarget; // 0xE8
		::UnityEngine::Rendering::RTHandle* m_CameraTargetHandle; // 0xF0
		::UnityEngine::Rendering::RTHandle* m_PassthroughRT; // 0xF8

		::System::Void _ctor(::UnityEngine::Material* F1CD1F88EA7405C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS__CTOR_OFFSET))(this, F1CD1F88EA7405C7);
		}

		static ::System::Void ConfigureDescriptor(::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTextureDescriptor&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_CONFIGUREDESCRIPTOR_OFFSET))(A92A0A9E01FA6BEC);
		}

		static ::System::Void ExecuteCIExyPrepass(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::HDRDebugViewPass_PassData* AB86B43DFE29D347, ::UnityEngine::Rendering::RTHandle* FD3041836DF6D607, ::UnityEngine::Rendering::RTHandle* B0320D728EA6F04C, ::UnityEngine::Rendering::RTHandle* FFDE27F41F2FD62E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::HDRDebugViewPass_PassData*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_EXECUTECIEXYPREPASS_OFFSET))(BA7C6ED53DB25D8F, AB86B43DFE29D347, FD3041836DF6D607, B0320D728EA6F04C, FFDE27F41F2FD62E);
		}

		static ::System::Void ExecuteHDRDebugViewFinalPass(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::HDRDebugViewPass_PassData* AB86B43DFE29D347, ::UnityEngine::Rendering::RTHandle* FD3041836DF6D607, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Rendering::RTHandle* B0320D728EA6F04C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::HDRDebugViewPass_PassData*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_EXECUTEHDRDEBUGVIEWFINALPASS_OFFSET))(BA7C6ED53DB25D8F, AB86B43DFE29D347, FD3041836DF6D607, A5EC181AC2EC5E6E, B0320D728EA6F04C);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::HDRDebugMode A0F6C73290518FC5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::HDRDebugMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_SETUP_OFFSET))(this, F8200853BC1864A9, A0F6C73290518FC5);
		}

		static ::UnityEngine::Vector4 GetLuminanceParameters(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_GETLUMINANCEPARAMETERS_OFFSET))(F8200853BC1864A9);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void ExecutePass(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::HDRDebugViewPass_PassData* AB86B43DFE29D347, ::UnityEngine::Rendering::RTHandle* FD3041836DF6D607, ::UnityEngine::Rendering::RTHandle* B0320D728EA6F04C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::HDRDebugViewPass_PassData*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_EXECUTEPASS_OFFSET))(this, BA7C6ED53DB25D8F, AB86B43DFE29D347, FD3041836DF6D607, B0320D728EA6F04C);
		}

		static ::System::Void ConfigureDescriptorForCIEPrepass(::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTextureDescriptor&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_CONFIGUREDESCRIPTORFORCIEPREPASS_OFFSET))(A92A0A9E01FA6BEC);
		}
	};
}
