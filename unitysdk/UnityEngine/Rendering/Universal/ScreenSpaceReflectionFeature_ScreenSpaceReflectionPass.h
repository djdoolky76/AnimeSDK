#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScreenSpaceReflectionFeature_CopyColorQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class SSRPassSettings; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceReflectionFeature_SSRSettings; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_RDGPassData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_BLITFULLSCREENTRIANGLE_OFFSET UNITYSDK_OFFSET(0x14EF8560)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_CALCTRACINGRESOLUTION_OFFSET UNITYSDK_OFFSET(0x14EFA220)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_CHECKRT_OFFSET UNITYSDK_OFFSET(0x14EF7F20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14EF7480)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14EFA880)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14EFA920)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_GET_FULLSCREENTRIANGLE_OFFSET UNITYSDK_OFFSET(0x14EF81D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0x14EFA870)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14EFA930)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14EF87A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_SETUPTRACINGCOMMONPARAMS_OFFSET UNITYSDK_OFFSET(0x14EFA260)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14EF7B40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF76A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_TypeDefinitionIndex = 48381;

	class ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Mesh** StaticGet_s_FullscreenTriangle()
		{
			return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_TypeDefinitionIndex)->GetStaticField(0x29E80, 2);
		}
		::UnityEngine::Rendering::Universal::SSRPassSettings* m_PassSettings; // 0xE0
		::UnityEngine::Camera* m_MainCam; // 0xE8
		::UnityEngine::Material* m_Mat; // 0xF0
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xF8
		::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_CopyColorQuality _quality; // 0x100
		::System::Boolean _useColorHistory; // 0x104
		::System::Boolean _waterUseColorHistory; // 0x105

		::System::Void _ctor(::System::String* BB8014CF68A121E0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS__CTOR_OFFSET))(this, BB8014CF68A121E0);
		}

		static ::System::Void CheckRT(::UnityEngine::RenderTexture*& AC56E011A0135032, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::RenderTextureFormat B7B44AD41048B76D, ::UnityEngine::FilterMode A874E8B65468FDA9, ::System::Boolean BFB0E209BCC0863E)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*&, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::FilterMode, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_CHECKRT_OFFSET))(AC56E011A0135032, A3E33A54D93E6797, FD358CE667466C93, B7B44AD41048B76D, A874E8B65468FDA9, BFB0E209BCC0863E);
		}

		static ::UnityEngine::Mesh* get_fullscreenTriangle()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_GET_FULLSCREENTRIANGLE_OFFSET))();
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::RenderingData& EBA67DAD27E7B9CD, ::UnityEngine::Rendering::Universal::RenderPassEvent F53A1B63590F1756, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB, ::UnityEngine::Shader* F6CD076F48C9FDE8, ::System::Boolean B133578BC1785CC6, ::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_CopyColorQuality F489F8CE4C4D1749, ::System::Boolean F5C018108AEC577F, ::System::Boolean& F24610DB59A79771)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*, ::UnityEngine::Shader*, ::System::Boolean, ::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_CopyColorQuality, ::System::Boolean, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_SETUP_OFFSET))(this, EBA67DAD27E7B9CD, F53A1B63590F1756, AD7AA10367CB85EB, F6CD076F48C9FDE8, B133578BC1785CC6, F489F8CE4C4D1749, F5C018108AEC577F, F24610DB59A79771);
		}

		static ::System::Void BlitFullscreenTriangle(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier FF234AD3F764F6AB, ::UnityEngine::Rendering::RenderTargetIdentifier A5EC181AC2EC5E6E, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Int32 AC63F4234E5AC364, ::System::Nullable_1<::UnityEngine::Rect> AB1E658AC250A521, ::System::Boolean F422331AA1980C3F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Material*, ::System::Int32, ::System::Nullable_1<::UnityEngine::Rect>, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_BLITFULLSCREENTRIANGLE_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, B47406B3403FBBD5, F1CD1F88EA7405C7, AC63F4234E5AC364, AB1E658AC250A521, F422331AA1980C3F);
		}

		static ::System::Void Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_RDGPassData* AB574096EC6CB492, ::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings* E120F34D9C14B3CE, ::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings* B358DAD92A421BF9)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_RDGPassData*, ::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings*, ::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_RENDER_OFFSET))(EFF8DE3240CAF48C, AB574096EC6CB492, E120F34D9C14B3CE, B358DAD92A421BF9);
		}

		static ::System::Void SetupTracingCommonParams(::System::Boolean A67312BE9A09688C, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Material* F1CD1F88EA7405C7, ::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings* E120F34D9C14B3CE, ::System::Int32 F2D5C432EA4602A6, ::System::Int32 FB7C71FF80BA51AE, ::UnityEngine::Matrix4x4 F707FEA5ADA599FC, ::UnityEngine::Matrix4x4 E08A8732DA80B2E5, ::UnityEngine::Matrix4x4 F0341E2A653422EB, ::UnityEngine::Vector4 E81A6F220245A779, ::UnityEngine::Vector4 EC756E33BB4E10F2, ::System::Int32 B64AD2D82B15B015, ::System::Int32 BC947A8ACE123BC3, ::System::Int32 F684B9371B03800D)
		{
			return ((::System::Void(*)(::System::Boolean, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Material*, ::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings*, ::System::Int32, ::System::Int32, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_SETUPTRACINGCOMMONPARAMS_OFFSET))(A67312BE9A09688C, BA7C6ED53DB25D8F, F1CD1F88EA7405C7, E120F34D9C14B3CE, F2D5C432EA4602A6, FB7C71FF80BA51AE, F707FEA5ADA599FC, E08A8732DA80B2E5, F0341E2A653422EB, E81A6F220245A779, EC756E33BB4E10F2, B64AD2D82B15B015, BC947A8ACE123BC3, F684B9371B03800D);
		}

		static ::System::Void CalcTracingResolution(::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings* E120F34D9C14B3CE, ::System::Int32 EFE6F91CC32180B7, ::System::Int32 B661DB63D935A2F9, ::System::Int32& F2089FC6868DF0CE, ::System::Int32& EC46676215D624A6)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings*, ::System::Int32, ::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_CALCTRACINGRESOLUTION_OFFSET))(E120F34D9C14B3CE, EFE6F91CC32180B7, B661DB63D935A2F9, F2089FC6868DF0CE, EC46676215D624A6);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_ONCAMERASETUP_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_RDGPassData* AB574096EC6CB492, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_RDGPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_EXECUTEPASS_OFFSET))(AB574096EC6CB492, EFF8DE3240CAF48C);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
