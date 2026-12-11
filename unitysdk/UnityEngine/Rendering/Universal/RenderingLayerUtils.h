#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingLayerUtils_Event.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingLayerUtils_MaskSize.h"

namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_COMBINERENDEREREVENTS_OFFSET UNITYSDK_OFFSET(0x14ED3F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_COMBINE_1_OFFSET UNITYSDK_OFFSET(0x14ED3F20)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_COMBINE_OFFSET UNITYSDK_OFFSET(0x14ED3D80)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_GETBITS_OFFSET UNITYSDK_OFFSET(0x14ED3E70)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_GETFORMAT_OFFSET UNITYSDK_OFFSET(0x14ED3EB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_GETMASKSIZE_OFFSET UNITYSDK_OFFSET(0x14ED3C90)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_SETUPPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14ED3D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_TOVALIDRENDERINGLAYERS_OFFSET UNITYSDK_OFFSET(0x14ED3CC0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RenderingLayerUtils_TypeDefinitionIndex = 48314;

	class RenderingLayerUtils : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize GetMaskSize(::System::Int32 FD47768B20C74EC5)
		{
			return ((::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_GETMASKSIZE_OFFSET))(FD47768B20C74EC5);
		}

		static ::System::UInt32 ToValidRenderingLayers(::System::UInt32 B85D822689FD1722)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_TOVALIDRENDERINGLAYERS_OFFSET))(B85D822689FD1722);
		}

		static ::UnityEngine::Rendering::Universal::RenderingLayerUtils_Event Combine(::UnityEngine::Rendering::Universal::RenderingLayerUtils_Event BF834F5665C88EA2, ::UnityEngine::Rendering::Universal::RenderingLayerUtils_Event E127E220E7FA5ED0)
		{
			return ((::UnityEngine::Rendering::Universal::RenderingLayerUtils_Event(*)(::UnityEngine::Rendering::Universal::RenderingLayerUtils_Event, ::UnityEngine::Rendering::Universal::RenderingLayerUtils_Event))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_COMBINE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Void SetupProperties(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize F9349F897CA496C7)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_SETUPPROPERTIES_OFFSET))(BA7C6ED53DB25D8F, F9349F897CA496C7);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetFormat(::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize F9349F897CA496C7)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_GETFORMAT_OFFSET))(F9349F897CA496C7);
		}

		static ::System::Void CombineRendererEvents(::System::Boolean FC92677B3FB6B89E, ::System::Int32 FCBAAA5D2B57188E, ::UnityEngine::Rendering::Universal::RenderingLayerUtils_Event F775EAB6609B6175, ::UnityEngine::Rendering::Universal::RenderingLayerUtils_Event& A9AC73A913EF55D6)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Int32, ::UnityEngine::Rendering::Universal::RenderingLayerUtils_Event, ::UnityEngine::Rendering::Universal::RenderingLayerUtils_Event&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_COMBINERENDEREREVENTS_OFFSET))(FC92677B3FB6B89E, FCBAAA5D2B57188E, F775EAB6609B6175, A9AC73A913EF55D6);
		}

		static ::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize Combine_1(::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize BF834F5665C88EA2, ::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize E127E220E7FA5ED0)
		{
			return ((::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize(*)(::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize, ::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_COMBINE_1_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Int32 GetBits(::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize F9349F897CA496C7)
		{
			return ((::System::Int32(*)(::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGLAYERUTILS_GETBITS_OFFSET))(F9349F897CA496C7);
		}
	};
}
