#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/DrawingSettings.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class MotionVectorRenderPass_PassData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_CONFIGURE_OFFSET UNITYSDK_OFFSET(0x14DD5AD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_DRAWCAMERAMOTIONVECTORS_OFFSET UNITYSDK_OFFSET(0x14DD5CF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_DRAWOBJECTMOTIONVECTORS_OFFSET UNITYSDK_OFFSET(0x14DD65A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14DD5E60)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DD5CE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_GETDRAWINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14DD73D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DD6920)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14DD6930)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_SETOUTLINEDRAWINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14DD5780)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14DD5CC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DD5C30)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD59C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MotionVectorRenderPass_TypeDefinitionIndex = 47749;

	class MotionVectorRenderPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_s_OutlineShaderTags()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MotionVectorRenderPass_TypeDefinitionIndex)->GetStaticField(0x297F8, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_s_ShaderTags()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MotionVectorRenderPass_TypeDefinitionIndex)->GetStaticField(0x29800, 2);
		}
		::UnityEngine::Rendering::RTHandle* m_Color; // 0xE0
		::UnityEngine::Material* m_ObjectMaterial; // 0xE8
		::UnityEngine::Rendering::RTHandle* m_Depth; // 0xF0
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xF8
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* m_ColorStoreActions; // 0x100
		::UnityEngine::Material* m_CameraMaterial; // 0x108
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* m_ColorLoadActions; // 0x110
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* m_GBufferHandles; // 0x118
		::System::UInt32 m_RenderingLayerMask; // 0x120
		::System::Boolean m_ClearBuffer; // 0x124
		::System::Boolean m_DrawOutlineMV; // 0x125

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Material* F20424AFB26C6325, ::UnityEngine::Material* AF595E8D9981129C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS__CTOR_OFFSET))(this, E69733F733EB6B08, F20424AFB26C6325, AF595E8D9981129C);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Rendering::DrawingSettings SetOutlineDrawingSettings(::UnityEngine::Rendering::DrawingSettings FB7F006E8DECA17D)
		{
			return ((::UnityEngine::Rendering::DrawingSettings(*)(::UnityEngine::Rendering::DrawingSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_SETOUTLINEDRAWINGSETTINGS_OFFSET))(FB7F006E8DECA17D);
		}

		::System::Void Configure(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::RenderTextureDescriptor A02398BCC1B9BD28)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_CONFIGURE_OFFSET))(this, BA7C6ED53DB25D8F, A02398BCC1B9BD28);
		}

		::System::Void Setup(::System::Boolean F9562ECA5452E0C7, ::System::Boolean F578EC023D30EFEF, ::System::UInt32 BF1C172DE4895591)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_SETUP_OFFSET))(this, F9562ECA5452E0C7, F578EC023D30EFEF, BF1C172DE4895591);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void DrawCameraMotionVectors(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Material* F20424AFB26C6325)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Camera*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_DRAWCAMERAMOTIONVECTORS_OFFSET))(EFF8DE3240CAF48C, BA7C6ED53DB25D8F, EF964BCCCCCC3214, F5E5245F24835D14, F20424AFB26C6325);
		}

		static ::System::Void ExecutePass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::MotionVectorRenderPass_PassData* AB574096EC6CB492, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::MotionVectorRenderPass_PassData*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_EXECUTEPASS_OFFSET))(EFF8DE3240CAF48C, AB574096EC6CB492, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_RENDER_OFFSET))(this, BBB5C00340068E9A, AD7AA10367CB85EB, EF964BCCCCCC3214);
		}

		static ::UnityEngine::Rendering::DrawingSettings GetDrawingSettings(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Material* AF595E8D9981129C)
		{
			return ((::UnityEngine::Rendering::DrawingSettings(*)(::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_GETDRAWINGSETTINGS_OFFSET))(EF964BCCCCCC3214, AF595E8D9981129C);
		}

		static ::System::Void DrawObjectMotionVectors(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Material* AF595E8D9981129C, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Boolean EB5E723A1C849B5D, ::System::UInt32 BF1C172DE4895591)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Camera*, ::UnityEngine::Material*, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_DRAWOBJECTMOTIONVECTORS_OFFSET))(EFF8DE3240CAF48C, EF964BCCCCCC3214, F5E5245F24835D14, AF595E8D9981129C, BA7C6ED53DB25D8F, EB5E723A1C849B5D, BF1C172DE4895591);
		}
	};
}
