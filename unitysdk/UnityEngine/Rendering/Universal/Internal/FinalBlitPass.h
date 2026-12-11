#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/HDROutputUtils_Operation.h"
#include "unitysdk/UnityEngine/ColorGamut.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderTargetHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D209C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14D2EA50)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D2EBA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0x14D2E940)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14D1BE30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_SETUPHDROUTPUT_OFFSET UNITYSDK_OFFSET(0x14D2EB30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_SETUP_1_OFFSET UNITYSDK_OFFSET(0x14D2F8F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D2F6B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D2E920)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D1DD60)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int FinalBlitPass_TypeDefinitionIndex = 47266;

	class FinalBlitPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::System::Int32* StaticGet__colorConvertBeforeBlitId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FinalBlitPass_TypeDefinitionIndex)->GetStaticField(0xAEE4, 1);
		}
		::UnityEngine::Material* m_BlitMaterial; // 0xE0
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xE8
		::UnityEngine::Material* m_BlitHDRMaterial; // 0xF0
		::UnityEngine::Rendering::RTHandle* m_Source; // 0xF8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Material* B040528736CE0FC6, ::UnityEngine::Material* FD2B1B0D0EC7623C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS__CTOR_OFFSET))(this, E69733F733EB6B08, B040528736CE0FC6, FD2B1B0D0EC7623C);
		}

		::System::Void OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_ONCAMERASETUP_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Material* B040528736CE0FC6, ::UnityEngine::Rendering::RTHandle* A971935DB7F8ABF5, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Material*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_EXECUTEPASS_OFFSET))(EF964BCCCCCC3214, B040528736CE0FC6, A971935DB7F8ABF5, FF234AD3F764F6AB);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle FB7E3A88246FD4A5, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle BBF0633549F8E249, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle A78686287D395A62)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_RENDER_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, FB7E3A88246FD4A5, BBF0633549F8E249, A78686287D395A62);
		}

		static ::System::Void SetupHDROutput(::UnityEngine::ColorGamut A7C70DB4022C06A5, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::HDROutputUtils_Operation A4A4C69852688FC9, ::UnityEngine::Vector4 E8291157F13DB474)
		{
			return ((::System::Void(*)(::UnityEngine::ColorGamut, ::UnityEngine::Material*, ::UnityEngine::Rendering::HDROutputUtils_Operation, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_SETUPHDROUTPUT_OFFSET))(A7C70DB4022C06A5, B81365029BF3C26C, A4A4C69852688FC9, E8291157F13DB474);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void Setup(::UnityEngine::RenderTextureDescriptor BE68749B64FB92E7, ::UnityEngine::Rendering::Universal::RenderTargetHandle B8C385B37B482B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTextureDescriptor, ::UnityEngine::Rendering::Universal::RenderTargetHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_SETUP_OFFSET))(this, BE68749B64FB92E7, B8C385B37B482B90);
		}

		::System::Void Setup_1(::UnityEngine::RenderTextureDescriptor BE68749B64FB92E7, ::UnityEngine::Rendering::RTHandle* B8C385B37B482B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTextureDescriptor, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_SETUP_1_OFFSET))(this, BE68749B64FB92E7, B8C385B37B482B90);
		}
	};
}
