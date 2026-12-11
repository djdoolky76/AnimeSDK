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
namespace UnityEngine::Rendering::Universal::Internal { class CanvasPass_PersistentData; }
namespace UnityEngine::Rendering::Universal::Internal { class SplatFeature_FrameState; }
namespace UnityEngine::Rendering::Universal::Internal { class SplatFeature_SplatCanvasPass_Data; }
namespace UnityEngine::Rendering::Universal::Internal { class SplatFeature_SplatCanvasPass_Settings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E5ECF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14E5E0A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E5E120)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_SETUP_1_OFFSET UNITYSDK_OFFSET(0x14E5D6B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E5E0F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14E5E0B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E5FDF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E5D380)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SplatFeature_SplatCanvasPass_TypeDefinitionIndex = 48025;

	class SplatFeature_SplatCanvasPass : public ::UnityEngine::Rendering::Universal::Internal::CanvasPass
	{
	public:
		static ::System::Int32* StaticGet__SplatTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplatFeature_SplatCanvasPass_TypeDefinitionIndex)->GetStaticField(0xBAF4, 1);
		}
		static ::System::Int32* StaticGet__SplatTexelSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplatFeature_SplatCanvasPass_TypeDefinitionIndex)->GetStaticField(0xBAF8, 1);
		}
		// static const ::UnityEngine::Experimental::Rendering::GraphicsFormat k_heightFormat = 0x15; // 0x0
		::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatCanvasPass_Settings* _settings; // 0x100
		::UnityEngine::Rendering::Universal::Internal::SplatFeature_FrameState* _frameState; // 0x108
		::UnityEngine::Rendering::Universal::Internal::CanvasPass_PersistentData* _splatHeightData; // 0x110
		::UnityEngine::Vector3 _cameraPositionHistory; // 0x118

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, E69733F733EB6B08, A2EE92131F221271);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS__CCTOR_OFFSET))();
		}

		::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* get_settings()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_GET_SETTINGS_OFFSET))(this);
		}

		::System::Void set_settings(::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_SET_SETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatCanvasPass_Settings* A2EE92131F221271, ::UnityEngine::Material* EB6D284309FEE740, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PersistentData* A374219341850470)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatCanvasPass_Settings*, ::UnityEngine::Material*, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PersistentData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_SETUP_OFFSET))(this, A2EE92131F221271, EB6D284309FEE740, A374219341850470);
		}

		::System::Void Setup_1(::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatCanvasPass_Settings* A2EE92131F221271, ::UnityEngine::Material* EB6D284309FEE740, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PersistentData* A374219341850470, ::UnityEngine::Rendering::Universal::Internal::SplatFeature_FrameState* A578C13F82830A2E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatCanvasPass_Settings*, ::UnityEngine::Material*, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PersistentData*, ::UnityEngine::Rendering::Universal::Internal::SplatFeature_FrameState*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_SETUP_1_OFFSET))(this, A2EE92131F221271, EB6D284309FEE740, A374219341850470, A578C13F82830A2E);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute(::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatCanvasPass_Data* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatCanvasPass_Data*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_EXECUTE_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
