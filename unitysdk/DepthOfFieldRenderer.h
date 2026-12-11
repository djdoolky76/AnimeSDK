#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessRenderer.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

class DepthOfFieldRenderer_A31E7DBE5950F293;
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class DepthOfField; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define DEPTHOFFIELDRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E22E60)
#define DEPTHOFFIELDRENDERER_GETMAXBOKEHRADIUSINPIXELS_OFFSET UNITYSDK_OFFSET(0x14E25800)
#define DEPTHOFFIELDRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14E25820)
#define DEPTHOFFIELDRENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E257F0)
#define DEPTHOFFIELDRENDERER_PREPAREBOKEHKERNEL_OFFSET UNITYSDK_OFFSET(0x14E24D60)
#define DEPTHOFFIELDRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E23760)
#define DEPTHOFFIELDRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14E22ED0)
#define DEPTHOFFIELDRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E257E0)

inline static constexpr unsigned int DepthOfFieldRenderer_TypeDefinitionIndex = 47890;

class DepthOfFieldRenderer : public ::CustomPostProcessRenderer
{
public:
	::DepthOfFieldRenderer_A31E7DBE5950F293* passData; // 0x28
	::Il2CppArray<::UnityEngine::Vector4>* m_BokehKernel; // 0x30
	::UnityEngine::Rendering::Universal::DepthOfField* m_DepthOfField; // 0x38
	::UnityEngine::Material* m_GaussianDofMaterial; // 0x40
	::UnityEngine::Material* m_BokehDofMaterial; // 0x48
	::UnityEngine::Experimental::Rendering::GraphicsFormat m_GaussianCoCFormat; // 0x50
	::System::Single m_BokehRCPAspect; // 0x54
	::System::Int32 m_BokehHash; // 0x58
	::System::Single m_BokehMaxRadius; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPTHOFFIELDRENDERER__CTOR_OFFSET))(this);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DEPTHOFFIELDRENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + DEPTHOFFIELDRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + DEPTHOFFIELDRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPTHOFFIELDRENDERER_ISACTIVE_OFFSET))(this);
	}

	static ::System::Single GetMaxBokehRadiusInPixels(::System::Single A074CB25ED0A608A)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + DEPTHOFFIELDRENDERER_GETMAXBOKEHRADIUSINPIXELS_OFFSET))(A074CB25ED0A608A);
	}

	::System::Void PrepareBokehKernel(::System::Single B6930AF1BD0F5F86, ::System::Single E2C870C304EF9655)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEPTHOFFIELDRENDERER_PREPAREBOKEHKERNEL_OFFSET))(this, B6930AF1BD0F5F86, E2C870C304EF9655);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + DEPTHOFFIELDRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}
};
