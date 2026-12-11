#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class BuildHizMipsFeature_BuildHiZPass; }
namespace UnityEngine::Rendering::Universal::Internal { class BuildHizMipsFeature_HiZCullingPass; }
namespace UnityEngine::Rendering::Universal::Internal { class BuildHizMipsFeature_HiZDebugViewPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0xAA865A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0xAA86B10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xAA86300)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA862C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE___IFIXBASEPROXY_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0xAA86590)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE___IFIXBASEPROXY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xAA86B00)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BuildHizMipsFeature_TypeDefinitionIndex = 3966;

	class BuildHizMipsFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::System::Boolean* StaticGet_k_EnableDebugView()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_TypeDefinitionIndex)->GetStaticField(0x7840, 1);
		}
		::UnityEngine::ComputeShader* hiZShader; // 0x20
		::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_BuildHiZPass* m_BuildHiZPass; // 0x28
		::UnityEngine::Shader* hiZCullingShader; // 0x30
		::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_HiZCullingPass* m_HiZCullingPass; // 0x38
		::UnityEngine::Shader* hiZDebugViewShader; // 0x40
		::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_HiZDebugViewPass* _mDebugViewPass; // 0x48
		::System::Single cameraMotionThreshold; // 0x50
		::System::Single hiZDepthBiasScale; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void __iFixBaseProxy_AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* BB578268137759BE, ::UnityEngine::Rendering::Universal::RenderingData& E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE___IFIXBASEPROXY_ADDRENDERPASSES_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void __iFixBaseProxy_Dispose(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE___IFIXBASEPROXY_DISPOSE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_CREATE_OFFSET))(this);
		}
	};
}
