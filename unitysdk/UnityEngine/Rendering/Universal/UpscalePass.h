#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UPSCALEPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D76640)
#define UNITYENGINE_RENDERING_UNIVERSAL_UPSCALEPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D764D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UPSCALEPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D76350)
#define UNITYENGINE_RENDERING_UNIVERSAL_UPSCALEPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D76300)
#define UNITYENGINE_RENDERING_UNIVERSAL_UPSCALEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D76460)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UpscalePass_TypeDefinitionIndex = 47500;

	class UpscalePass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Material** StaticGet_m_BlitMaterial()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(UpscalePass_TypeDefinitionIndex)->GetStaticField(0x294F0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingScope()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UpscalePass_TypeDefinitionIndex)->GetStaticField(0x294F8, 2);
		}
		::UnityEngine::Rendering::RTHandle* m_UpscaleHandle; // 0xE0
		::UnityEngine::Rendering::RTHandle* m_Source; // 0xE8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UPSCALEPASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Material* B040528736CE0FC6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UPSCALEPASS__CTOR_OFFSET))(this, E69733F733EB6B08, B040528736CE0FC6);
		}

		::System::Void Setup(::UnityEngine::Rendering::RTHandle* AE8E06151B3649B9, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::FilterMode AD0883B4E44D676B, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::RTHandle*& F9C0FF88E7464AE7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*, ::System::Int32, ::System::Int32, ::UnityEngine::FilterMode, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UPSCALEPASS_SETUP_OFFSET))(this, AE8E06151B3649B9, A3E33A54D93E6797, FD358CE667466C93, AD0883B4E44D676B, EF964BCCCCCC3214, F9C0FF88E7464AE7);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UPSCALEPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UPSCALEPASS_DISPOSE_OFFSET))(this);
		}
	};
}
