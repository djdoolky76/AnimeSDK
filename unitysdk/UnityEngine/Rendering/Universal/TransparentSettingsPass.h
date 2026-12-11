#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTSETTINGSPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14D63130)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTSETTINGSPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D63330)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTSETTINGSPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D63120)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTSETTINGSPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D633A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTSETTINGSPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D632A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TransparentSettingsPass_TypeDefinitionIndex = 47440;

	class TransparentSettingsPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(TransparentSettingsPass_TypeDefinitionIndex)->GetStaticField(0x28B68, 2);
		}
		// static const ::System::String* m_ProfilerTag; // 0x0
		::System::Boolean m_shouldReceiveShadows; // 0xE0

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::System::Boolean E44ED0D803028966)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTSETTINGSPASS__CTOR_OFFSET))(this, E69733F733EB6B08, E44ED0D803028966);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTSETTINGSPASS__CCTOR_OFFSET))();
		}

		::System::Boolean Setup(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTSETTINGSPASS_SETUP_OFFSET))(this, EF964BCCCCCC3214);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Boolean AA359FE88908C45A)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTSETTINGSPASS_EXECUTEPASS_OFFSET))(BA7C6ED53DB25D8F, AA359FE88908C45A);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTSETTINGSPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
