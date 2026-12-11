#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"

namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RTHANDLERENDERTARGETIDENTIFIERCOMPAT_GET_NAMEID_OFFSET UNITYSDK_OFFSET(0x14DA5150)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RTHANDLERENDERTARGETIDENTIFIERCOMPAT_GET_USERTHANDLE_OFFSET UNITYSDK_OFFSET(0x14DA7670)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRenderer_RTHandleRenderTargetIdentifierCompat_TypeDefinitionIndex = 47613;

	struct alignas(8) ScriptableRenderer_RTHandleRenderTargetIdentifierCompat
	{
		::UnityEngine::Rendering::RTHandle* handle; // 0x10
		::UnityEngine::Rendering::RenderTargetIdentifier fallback; // 0x18

		::System::Boolean get_useRTHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RTHANDLERENDERTARGETIDENTIFIERCOMPAT_GET_USERTHANDLE_OFFSET))(this);
		}

		::UnityEngine::Rendering::RenderTargetIdentifier get_nameID()
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RTHANDLERENDERTARGETIDENTIFIERCOMPAT_GET_NAMEID_OFFSET))(this);
		}
	};
}
