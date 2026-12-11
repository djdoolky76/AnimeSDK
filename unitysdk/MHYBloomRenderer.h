#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/MHYBloomRenderer_FC80EE3655D9D7D2.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Vector2.h"

class MHYBloomRenderer_B7E4E38345C35CA3;
namespace System { class Object; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define MHYBLOOMRENDERER_BLUR_OFFSET UNITYSDK_OFFSET(0x14E8FC10)
#define MHYBLOOMRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E8A910)
#define MHYBLOOMRENDERER_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x14E8A8E0)
#define MHYBLOOMRENDERER_GRAINHALTON_OFFSET UNITYSDK_OFFSET(0x14E8D630)
#define MHYBLOOMRENDERER_GRAINRANDOMFROMFRAME_OFFSET UNITYSDK_OFFSET(0x14E8D580)
#define MHYBLOOMRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14E8B340)
#define MHYBLOOMRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E8B5C0)
#define MHYBLOOMRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14E8D720)
#define MHYBLOOMRENDERER_SETBLURRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x14E8D670)
#define MHYBLOOMRENDERER_SETFULLSCREENUVTRANSFORM_OFFSET UNITYSDK_OFFSET(0x14E8FB40)
#define MHYBLOOMRENDERER_SETGLOBALFLOAT_OFFSET UNITYSDK_OFFSET(0x14E8B5A0)
#define MHYBLOOMRENDERER_SETGLOBALVECTOR_OFFSET UNITYSDK_OFFSET(0x14E8FBE0)
#define MHYBLOOMRENDERER_SETUP_OFFSET UNITYSDK_OFFSET(0x14E8D710)
#define MHYBLOOMRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E8B570)
#define MHYBLOOMRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E8A980)
#define MHYBLOOMRENDERER__RECORDRENDERGRAPH_G__DOWNSAMPLETOBLOOMTEXSIZE_17_0_OFFSET UNITYSDK_OFFSET(0x14E8A9C0)

inline static constexpr unsigned int MHYBloomRenderer_TypeDefinitionIndex = 48187;

class MHYBloomRenderer
{
public:
	static ::UnityEngine::Vector4* StaticGet_k_UVTransformIdentity()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(MHYBloomRenderer_TypeDefinitionIndex)->GetStaticField(0xBCF4, 1);
	}
	static ::UnityEngine::Vector4* StaticGet_k_DownsampleOffset4x()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(MHYBloomRenderer_TypeDefinitionIndex)->GetStaticField(0xBD04, 1);
	}
	static ::UnityEngine::Vector4* StaticGet_k_DownsampleOffset2x()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(MHYBloomRenderer_TypeDefinitionIndex)->GetStaticField(0xBD14, 1);
	}
	// static const ::System::Int32 k_MaxPyramidSize = 0x4; // 0x0
	::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* downsampleTempBuffers; // 0x30
	::UnityEngine::Material* m_GaussMaterial; // 0x38
	::UnityEngine::Material* m_BloomMaterial; // 0x40
	::MHYBloomRenderer_B7E4E38345C35CA3* passData; // 0x48
	::Il2CppArray<::System::Object*>* m_Pyramid; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER__CCTOR_OFFSET))();
	}

	::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER_FRAMECLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _RecordRenderGraph_g__DownsampleToBloomTexSize_17_0(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Single E4F5D85C1BA370F5, ::System::Single E230C13AACC411A5, ::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& E45278930C2D8968, ::System::Int32& F9EF09A72E5B2BA7, ::System::Int32& F51C1AA1BC78BF16, ::System::Boolean& BB19D253D6C98F06, ::MHYBloomRenderer_FC80EE3655D9D7D2& param_8)
	{
		return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Single, ::System::Single, ::UnityEngine::RenderTextureFormat, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::System::Int32&, ::System::Int32&, ::System::Boolean&, ::MHYBloomRenderer_FC80EE3655D9D7D2&))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER__RECORDRENDERGRAPH_G__DOWNSAMPLETOBLOOMTEXSIZE_17_0_OFFSET))(this, BA7C6ED53DB25D8F, E4F5D85C1BA370F5, E230C13AACC411A5, FE25F91B8C8E97FF, E45278930C2D8968, F9EF09A72E5B2BA7, F51C1AA1BC78BF16, BB19D253D6C98F06, param_8);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	static ::System::Void SetGlobalFloat(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 F91819856C862CCF, ::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER_SETGLOBALFLOAT_OFFSET))(BA7C6ED53DB25D8F, F91819856C862CCF, E195662459BB85EA);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::UnityEngine::Vector2 GrainRandomFromFrame(::System::Int32 B9BDE27A0A7BE5D9)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER_GRAINRANDOMFROMFRAME_OFFSET))(this, B9BDE27A0A7BE5D9);
	}

	static ::System::Void SetBlurRenderTarget(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier A729875DF9D84702)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER_SETBLURRENDERTARGET_OFFSET))(BA7C6ED53DB25D8F, A729875DF9D84702);
	}

	::System::Void Setup(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER_SETUP_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Single GrainHalton(::System::Int32 EE14269C48BAEEE1, ::System::Int32 A122E97F9F1F4882)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER_GRAINHALTON_OFFSET))(this, EE14269C48BAEEE1, A122E97F9F1F4882);
	}

	::System::Void Blur(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::RenderTargetIdentifier FB7E3A88246FD4A5, ::UnityEngine::Rendering::RenderTargetIdentifier A096B8638B8E9B9C, ::UnityEngine::Rendering::RenderTargetIdentifier B683EDE1D4F26F5F, ::System::Int32 FA30CB9475971A48, ::System::Int32 A9F7604FD12BE911, ::System::Int32 FC7475763324B6FC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Material*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER_BLUR_OFFSET))(this, BA7C6ED53DB25D8F, B81365029BF3C26C, FB7E3A88246FD4A5, A096B8638B8E9B9C, B683EDE1D4F26F5F, FA30CB9475971A48, A9F7604FD12BE911, FC7475763324B6FC);
	}

	static ::System::Void SetGlobalVector(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 F91819856C862CCF, ::UnityEngine::Vector4 E195662459BB85EA)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER_SETGLOBALVECTOR_OFFSET))(BA7C6ED53DB25D8F, F91819856C862CCF, E195662459BB85EA);
	}

	static ::System::Void SetFullscreenUVTransform(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER_SETFULLSCREENUVTRANSFORM_OFFSET))(BA7C6ED53DB25D8F);
	}
};
