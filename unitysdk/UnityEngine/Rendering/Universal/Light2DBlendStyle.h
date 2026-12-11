#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Light2DBlendStyle_BlendMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Light2DBlendStyle_TextureChannel.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Light2DBlendStyle_MaskChannelFilter.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DBLENDSTYLE_GET_BLENDFACTORS_OFFSET UNITYSDK_OFFSET(0x14E0E400)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DBLENDSTYLE_GET_HASRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x14E0E430)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DBLENDSTYLE_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x14E0E420)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DBLENDSTYLE_GET_MASKTEXTURECHANNELFILTER_OFFSET UNITYSDK_OFFSET(0x14E0E2E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DBLENDSTYLE_SET_HASRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x14E0E2D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DBLENDSTYLE_SET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x14E0E2C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Light2DBlendStyle_TypeDefinitionIndex = 47823;

	struct alignas(8) Light2DBlendStyle
	{
		::System::String* name; // 0x10
		::UnityEngine::Rendering::Universal::Light2DBlendStyle_TextureChannel maskTextureChannel; // 0x18
		::UnityEngine::Rendering::Universal::Light2DBlendStyle_BlendMode blendMode; // 0x1C
		::System::Boolean _isDirty_k__BackingField; // 0x20
		::System::Boolean _hasRenderTarget_k__BackingField; // 0x21
		::System::Byte _padding0[0x2];
		::System::Int32 renderTargetHandleId; // 0x24
		::UnityEngine::Rendering::RTHandle* renderTargetHandle; // 0x28

		::System::Void set_isDirty(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DBLENDSTYLE_SET_ISDIRTY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_hasRenderTarget(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DBLENDSTYLE_SET_HASRENDERTARGET_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::Light2DBlendStyle_MaskChannelFilter get_maskTextureChannelFilter()
		{
			return ((::UnityEngine::Rendering::Universal::Light2DBlendStyle_MaskChannelFilter(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DBLENDSTYLE_GET_MASKTEXTURECHANNELFILTER_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_blendFactors()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DBLENDSTYLE_GET_BLENDFACTORS_OFFSET))(this);
		}

		::System::Boolean get_isDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DBLENDSTYLE_GET_ISDIRTY_OFFSET))(this);
		}

		::System::Boolean get_hasRenderTarget()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DBLENDSTYLE_GET_HASRENDERTARGET_OFFSET))(this);
		}
	};
}
