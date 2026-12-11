#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal { class LightCookieManager; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_INITPARAMS_CREATE_OFFSET UNITYSDK_OFFSET(0x14EE0D30)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ForwardLights_InitParams_TypeDefinitionIndex = 48333;

	struct alignas(8) ForwardLights_InitParams
	{
		::UnityEngine::Rendering::Universal::LightCookieManager* lightCookieManager; // 0x10
		::System::Boolean forwardPlus; // 0x18

		/*
		static ::UnityEngine::Rendering::Universal::Internal::ForwardLights_InitParams Create()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::ForwardLights_InitParams(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FORWARDLIGHTS_INITPARAMS_CREATE_OFFSET))();
		}
		*/
	};
}
