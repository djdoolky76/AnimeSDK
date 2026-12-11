#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/CanvasPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class CanvasPass_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class GrassMotionFeature_GrassMotionPass_Data; }
namespace UnityEngine::Rendering::Universal::Internal { class GrassMotionFeature_GrassMotionPass_Settings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D16880)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14D15730)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D15780)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D154D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14D15740)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D187B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D15570)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int GrassMotionFeature_GrassMotionPass_TypeDefinitionIndex = 47201;

	class GrassMotionFeature_GrassMotionPass : public ::UnityEngine::Rendering::Universal::Internal::CanvasPass
	{
	public:
		static ::System::Int32* StaticGet__GrassMotionGradientTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GrassMotionFeature_GrassMotionPass_TypeDefinitionIndex)->GetStaticField(0xAEE8, 1);
		}
		static ::System::Int32* StaticGet__GrassMotionTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GrassMotionFeature_GrassMotionPass_TypeDefinitionIndex)->GetStaticField(0xAEEC, 1);
		}
		static ::System::Int32* StaticGet__GrassMotion_Params()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GrassMotionFeature_GrassMotionPass_TypeDefinitionIndex)->GetStaticField(0xAEF0, 1);
		}
		static ::System::Int32* StaticGet__GrassMotion_Params2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GrassMotionFeature_GrassMotionPass_TypeDefinitionIndex)->GetStaticField(0xAEF4, 1);
		}
		static ::System::Int32* StaticGet__GrassMotion_TextureSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GrassMotionFeature_GrassMotionPass_TypeDefinitionIndex)->GetStaticField(0xAEF8, 1);
		}
		static ::System::Int32* StaticGet__GrassMotion_CanvasMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GrassMotionFeature_GrassMotionPass_TypeDefinitionIndex)->GetStaticField(0xAEFC, 1);
		}
		static ::System::Int32* StaticGet__GrassMotionTex_1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GrassMotionFeature_GrassMotionPass_TypeDefinitionIndex)->GetStaticField(0xAF00, 1);
		}
		static ::System::Int32* StaticGet_GrassMotionCB()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GrassMotionFeature_GrassMotionPass_TypeDefinitionIndex)->GetStaticField(0xAF04, 1);
		}
		static ::System::Int32* StaticGet__GrassMotion_CameraOffsets()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GrassMotionFeature_GrassMotionPass_TypeDefinitionIndex)->GetStaticField(0xAF08, 1);
		}
		// static const ::UnityEngine::Experimental::Rendering::GraphicsFormat k_format = 0x8; // 0x0
		// static const ::UnityEngine::Experimental::Rendering::GraphicsFormat k_gradientFormat = 0x6; // 0x0
		::UnityEngine::Rendering::Universal::Internal::GrassMotionFeature_GrassMotionPass_Settings* _settings; // 0x100
		::UnityEngine::Vector3 _cameraPositionHistory; // 0x108
		::System::Int32 _lastUpdateFrame; // 0x114

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, E69733F733EB6B08, A2EE92131F221271);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS__CCTOR_OFFSET))();
		}

		::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* get_settings()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_GET_SETTINGS_OFFSET))(this);
		}

		::System::Void set_settings(::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_SET_SETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::GrassMotionFeature_GrassMotionPass_Settings* A2EE92131F221271, ::UnityEngine::Material* EB6D284309FEE740, ::UnityEngine::Material* ACAD22BECFE09807)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::GrassMotionFeature_GrassMotionPass_Settings*, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_SETUP_OFFSET))(this, A2EE92131F221271, EB6D284309FEE740, ACAD22BECFE09807);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute(::UnityEngine::Rendering::Universal::Internal::GrassMotionFeature_GrassMotionPass_Data* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::GrassMotionFeature_GrassMotionPass_Data*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS_EXECUTE_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
