#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/CanvasPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class BottomViewFeature_BottomViewPass_Data; }
namespace UnityEngine::Rendering::Universal::Internal { class BottomViewFeature_BottomViewPass_Settings; }
namespace UnityEngine::Rendering::Universal::Internal { class CanvasPass_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DC8CA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14DC8020)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DC8070)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14DC8000)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14DC8030)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DC9BD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC7D60)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BottomViewFeature_BottomViewPass_TypeDefinitionIndex = 47705;

	class BottomViewFeature_BottomViewPass : public ::UnityEngine::Rendering::Universal::Internal::CanvasPass
	{
	public:
		static ::System::Int32* StaticGet__BottomViewCameraNearFar()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BottomViewFeature_BottomViewPass_TypeDefinitionIndex)->GetStaticField(0xB53C, 1);
		}
		static ::System::Int32* StaticGet__BottomViewCameraHeight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BottomViewFeature_BottomViewPass_TypeDefinitionIndex)->GetStaticField(0xB540, 1);
		}
		static ::System::Int32* StaticGet__BlurTargetHeight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BottomViewFeature_BottomViewPass_TypeDefinitionIndex)->GetStaticField(0xB544, 1);
		}
		static ::System::Int32* StaticGet__BottomViewMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BottomViewFeature_BottomViewPass_TypeDefinitionIndex)->GetStaticField(0xB548, 1);
		}
		static ::System::Int32* StaticGet__BottomViewTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BottomViewFeature_BottomViewPass_TypeDefinitionIndex)->GetStaticField(0xB54C, 1);
		}
		static ::System::Int32* StaticGet__BlurTargetWidth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BottomViewFeature_BottomViewPass_TypeDefinitionIndex)->GetStaticField(0xB550, 1);
		}
		// static const ::UnityEngine::Experimental::Rendering::GraphicsFormat k_format = 0x8; // 0x0
		::UnityEngine::Rendering::Universal::Internal::BottomViewFeature_BottomViewPass_Settings* _settings; // 0x100

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, E69733F733EB6B08, A2EE92131F221271);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS__CCTOR_OFFSET))();
		}

		::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* get_settings()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_GET_SETTINGS_OFFSET))(this);
		}

		::System::Void set_settings(::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_SET_SETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::BottomViewFeature_BottomViewPass_Settings* A2EE92131F221271, ::UnityEngine::Material* EB6D284309FEE740, ::UnityEngine::Material* ACAD22BECFE09807)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::BottomViewFeature_BottomViewPass_Settings*, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_SETUP_OFFSET))(this, A2EE92131F221271, EB6D284309FEE740, ACAD22BECFE09807);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute(::UnityEngine::Rendering::Universal::Internal::BottomViewFeature_BottomViewPass_Data* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::BottomViewFeature_BottomViewPass_Data*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_EXECUTE_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
