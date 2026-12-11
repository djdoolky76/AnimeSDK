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
namespace UnityEngine::Rendering::Universal::Internal { class ShallowWaterFeature_ShallowWaterPass_Data; }
namespace UnityEngine::Rendering::Universal::Internal { class ShallowWaterFeature_ShallowWaterPass_Settings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DC2160)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14DC0B70)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DC0D30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14DC08E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14DC0B80)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DC48C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC0AD0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ShallowWaterFeature_ShallowWaterPass_TypeDefinitionIndex = 47694;

	class ShallowWaterFeature_ShallowWaterPass : public ::UnityEngine::Rendering::Universal::Internal::CanvasPass
	{
	public:
		static ::System::Int32* StaticGet__ShallowWaterNormal()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterFeature_ShallowWaterPass_TypeDefinitionIndex)->GetStaticField(0xB578, 1);
		}
		static ::System::Int32* StaticGet__ShallowWater_CameraOffsets()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterFeature_ShallowWaterPass_TypeDefinitionIndex)->GetStaticField(0xB57C, 1);
		}
		static ::System::Int32* StaticGet__ShallowWaterHeight_1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterFeature_ShallowWaterPass_TypeDefinitionIndex)->GetStaticField(0xB580, 1);
		}
		static ::System::Int32* StaticGet__ShallowWaterHeight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterFeature_ShallowWaterPass_TypeDefinitionIndex)->GetStaticField(0xB584, 1);
		}
		static ::System::Int32* StaticGet__ShallowWaterHeight0()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterFeature_ShallowWaterPass_TypeDefinitionIndex)->GetStaticField(0xB588, 1);
		}
		static ::System::Int32* StaticGet__ShallowWater_Params()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterFeature_ShallowWaterPass_TypeDefinitionIndex)->GetStaticField(0xB58C, 1);
		}
		static ::System::Int32* StaticGet__ShallowWaterConstBufferId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterFeature_ShallowWaterPass_TypeDefinitionIndex)->GetStaticField(0xB590, 1);
		}
		static ::System::Int32* StaticGet__ShallowWaterHeight_2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterFeature_ShallowWaterPass_TypeDefinitionIndex)->GetStaticField(0xB594, 1);
		}
		static ::System::Int32* StaticGet__ShallowWater_CanvasMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterFeature_ShallowWaterPass_TypeDefinitionIndex)->GetStaticField(0xB598, 1);
		}
		static ::System::Int32* StaticGet__ShallowWaterHeightHistory()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterFeature_ShallowWaterPass_TypeDefinitionIndex)->GetStaticField(0xB59C, 1);
		}
		static ::System::Int32* StaticGet__ShallowWater_TextureSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShallowWaterFeature_ShallowWaterPass_TypeDefinitionIndex)->GetStaticField(0xB5A0, 1);
		}
		// static const ::UnityEngine::Experimental::Rendering::GraphicsFormat k_format = 0x15; // 0x0
		// static const ::UnityEngine::Experimental::Rendering::GraphicsFormat k_gradientFormat = 0x8; // 0x0
		::UnityEngine::Rendering::Universal::Internal::ShallowWaterFeature_ShallowWaterPass_Settings* _settings; // 0x100
		::System::Int32 _lastUpdateFrame; // 0x108
		::UnityEngine::Vector3 _cameraPositionHistory_2; // 0x10C
		::UnityEngine::Vector3 _cameraPositionHistory_1; // 0x118

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, E69733F733EB6B08, A2EE92131F221271);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS__CCTOR_OFFSET))();
		}

		::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* get_settings()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_GET_SETTINGS_OFFSET))(this);
		}

		::System::Void set_settings(::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_SET_SETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::ShallowWaterFeature_ShallowWaterPass_Settings* A2EE92131F221271, ::UnityEngine::Material* EB6D284309FEE740, ::UnityEngine::Material* ACAD22BECFE09807)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::ShallowWaterFeature_ShallowWaterPass_Settings*, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_SETUP_OFFSET))(this, A2EE92131F221271, EB6D284309FEE740, ACAD22BECFE09807);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute(::UnityEngine::Rendering::Universal::Internal::ShallowWaterFeature_ShallowWaterPass_Data* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::ShallowWaterFeature_ShallowWaterPass_Data*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_EXECUTE_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
