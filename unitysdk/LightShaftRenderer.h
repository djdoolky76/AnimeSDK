#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define LIGHTSHAFTRENDERER_DRAWDEBUGDIRECTIONGIZMO_OFFSET UNITYSDK_OFFSET(0x14E6A060)
#define LIGHTSHAFTRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14E6ADA0)
#define LIGHTSHAFTRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E6BAA0)
#define LIGHTSHAFTRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14E6B0F0)
#define LIGHTSHAFTRENDERER_SPHERELANDVIEWDISTORT_OFFSET UNITYSDK_OFFSET(0x14E6AEA0)
#define LIGHTSHAFTRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E6ACD0)
#define LIGHTSHAFTRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E6ACA0)

inline static constexpr unsigned int LightShaftRenderer_TypeDefinitionIndex = 48083;

class LightShaftRenderer
{
public:
	static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet_s_viewportCorners()
	{
		return (::Il2CppArray<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(LightShaftRenderer_TypeDefinitionIndex)->GetStaticField(0x29858, 2);
	}
	static ::System::Int32* StaticGet_s_frustumCornersId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LightShaftRenderer_TypeDefinitionIndex)->GetStaticField(0xB934, 1);
	}
	// static const ::System::Int32 kDownsamplePass = 0x1; // 0x0
	// static const ::System::Int32 kBlurPass = 0x2; // 0x0
	// static const ::System::Int32 kBlitPass = 0x3; // 0x0
	// static const ::System::Int32 kBlurPassCount = 0x3; // 0x0
	::Il2CppArray<::UnityEngine::Vector4>* _frustumCorners; // 0x30
	::System::Boolean _lightShaftActive; // 0x38
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 _lightShaftLightDirection; // 0x3C
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _lightShaft1; // 0x48
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _lightShaft0; // 0x50
	::UnityEngine::Vector4 _lightShaftParams; // 0x58
	::UnityEngine::Vector2Int _lightShaftSize; // 0x68
	::UnityEngine::Vector4 _mainLightScreenUV; // 0x70
	::UnityEngine::Vector4 _uvMinMax; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTSHAFTRENDERER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIGHTSHAFTRENDERER__CCTOR_OFFSET))();
	}

	::System::Void DrawDebugDirectionGizmo(::UnityEngine::Camera* F5E5245F24835D14)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + LIGHTSHAFTRENDERER_DRAWDEBUGDIRECTIONGIZMO_OFFSET))(this, F5E5245F24835D14);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + LIGHTSHAFTRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::UnityEngine::Vector3 SphereLandViewDistort(::UnityEngine::Vector3 B2E557FD16404181, ::UnityEngine::Vector3 AE916325708EE644)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIGHTSHAFTRENDERER_SPHERELANDVIEWDISTORT_OFFSET))(this, B2E557FD16404181, AE916325708EE644);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + LIGHTSHAFTRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + LIGHTSHAFTRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}
};
