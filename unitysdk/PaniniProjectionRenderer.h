#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessRenderer.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Vector2.h"

class PaniniProjectionRenderer_BEC3B5FFB634BDF9;
namespace UnityEngine { class Camera; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define PANINIPROJECTIONRENDERER_CALCVIEWEXTENTS_OFFSET UNITYSDK_OFFSET(0x14D3D3B0)
#define PANINIPROJECTIONRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D3CDE0)
#define PANINIPROJECTIONRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14D3CCB0)
#define PANINIPROJECTIONRENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D3D550)
#define PANINIPROJECTIONRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D3CEB0)
#define PANINIPROJECTIONRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14D3D660)
#define PANINIPROJECTIONRENDERER_SETUP_OFFSET UNITYSDK_OFFSET(0x14D3CE40)
#define PANINIPROJECTIONRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D3D410)

inline static constexpr unsigned int PaniniProjectionRenderer_TypeDefinitionIndex = 47301;

class PaniniProjectionRenderer : public ::CustomPostProcessRenderer
{
public:
	::PaniniProjectionRenderer_BEC3B5FFB634BDF9* passData; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANINIPROJECTIONRENDERER__CTOR_OFFSET))(this);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + PANINIPROJECTIONRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PANINIPROJECTIONRENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void Setup(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + PANINIPROJECTIONRENDERER_SETUP_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + PANINIPROJECTIONRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::UnityEngine::Vector2 CalcViewExtents(::UnityEngine::Camera* F5E5245F24835D14, ::System::Single F39D0F86C95804DC)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Camera*, ::System::Single))((::PBYTE)hIl2Cpp + PANINIPROJECTIONRENDERER_CALCVIEWEXTENTS_OFFSET))(this, F5E5245F24835D14, F39D0F86C95804DC);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PANINIPROJECTIONRENDERER_ISACTIVE_OFFSET))(this);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + PANINIPROJECTIONRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}
};
