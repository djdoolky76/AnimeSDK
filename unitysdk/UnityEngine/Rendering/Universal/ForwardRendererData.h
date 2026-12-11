#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DepthPrimingMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TileSize.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace UnityEngine::Rendering::Universal { class ForwardRendererData_ShaderResources; }
namespace UnityEngine::Rendering::Universal { class PostProcessData; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class StencilStateData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0x14D63450)
#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_GET_ACCURATEGBUFFERNORMALS_OFFSET UNITYSDK_OFFSET(0x14D63850)
#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_GET_DEFAULTSTENCILSTATE_OFFSET UNITYSDK_OFFSET(0x14D63790)
#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_GET_OPAQUELAYERMASK_OFFSET UNITYSDK_OFFSET(0x14D63540)
#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_GET_RENDERINGMODE_OFFSET UNITYSDK_OFFSET(0x14D637F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_GET_SHADOWTRANSPARENTRECEIVE_OFFSET UNITYSDK_OFFSET(0x14D636C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_GET_TRANSPARENTLAYERMASK_OFFSET UNITYSDK_OFFSET(0x14D63660)
#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SET_ACCURATEGBUFFERNORMALS_OFFSET UNITYSDK_OFFSET(0x14D634E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SET_DEFAULTSTENCILSTATE_OFFSET UNITYSDK_OFFSET(0x14D633F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SET_OPAQUELAYERMASK_OFFSET UNITYSDK_OFFSET(0x14D635A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SET_RENDERINGMODE_OFFSET UNITYSDK_OFFSET(0x14D63600)
#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SET_SHADOWTRANSPARENTRECEIVE_OFFSET UNITYSDK_OFFSET(0x14D63720)
#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SET_TRANSPARENTLAYERMASK_OFFSET UNITYSDK_OFFSET(0x14D638B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D63780)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ForwardRendererData_TypeDefinitionIndex = 47442;

	class ForwardRendererData : public ::UnityEngine::Rendering::Universal::ScriptableRendererData
	{
	public:
		// static const ::System::String* k_ErrorMessage; // 0x0
		::UnityEngine::Rendering::Universal::ForwardRendererData_ShaderResources* shaders; // 0x40
		::UnityEngine::Rendering::Universal::PostProcessData* postProcessData; // 0x48
		::UnityEngine::LayerMask m_OpaqueLayerMask; // 0x50
		::UnityEngine::LayerMask m_TransparentLayerMask; // 0x54
		::UnityEngine::Rendering::Universal::StencilStateData* m_DefaultStencilState; // 0x58
		::System::Boolean m_ShadowTransparentReceive; // 0x60
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::RenderingMode m_RenderingMode; // 0x64
		::UnityEngine::Rendering::Universal::DepthPrimingMode m_DepthPrimingMode; // 0x68
		::System::Boolean m_AccurateGbufferNormals; // 0x6C
		::System::Boolean m_ClusteredRendering; // 0x6D
		::System::Byte _padding1[0x2];
		::UnityEngine::Rendering::Universal::TileSize m_TileSize; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA__CTOR_OFFSET))(this);
		}

		::System::Void set_defaultStencilState(::UnityEngine::Rendering::Universal::StencilStateData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::StencilStateData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SET_DEFAULTSTENCILSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::ScriptableRenderer* Create()
		{
			return ((::UnityEngine::Rendering::Universal::ScriptableRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_CREATE_OFFSET))(this);
		}

		::System::Void set_accurateGbufferNormals(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SET_ACCURATEGBUFFERNORMALS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::LayerMask get_opaqueLayerMask()
		{
			return ((::UnityEngine::LayerMask(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_GET_OPAQUELAYERMASK_OFFSET))(this);
		}

		::System::Void set_opaqueLayerMask(::UnityEngine::LayerMask E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SET_OPAQUELAYERMASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_renderingMode(::UnityEngine::Rendering::Universal::RenderingMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SET_RENDERINGMODE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::LayerMask get_transparentLayerMask()
		{
			return ((::UnityEngine::LayerMask(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_GET_TRANSPARENTLAYERMASK_OFFSET))(this);
		}

		::System::Boolean get_shadowTransparentReceive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_GET_SHADOWTRANSPARENTRECEIVE_OFFSET))(this);
		}

		::System::Void set_shadowTransparentReceive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SET_SHADOWTRANSPARENTRECEIVE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::StencilStateData* get_defaultStencilState()
		{
			return ((::UnityEngine::Rendering::Universal::StencilStateData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_GET_DEFAULTSTENCILSTATE_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::RenderingMode get_renderingMode()
		{
			return ((::UnityEngine::Rendering::Universal::RenderingMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_GET_RENDERINGMODE_OFFSET))(this);
		}

		::System::Boolean get_accurateGbufferNormals()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_GET_ACCURATEGBUFFERNORMALS_OFFSET))(this);
		}

		::System::Void set_transparentLayerMask(::UnityEngine::LayerMask E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SET_TRANSPARENTLAYERMASK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
