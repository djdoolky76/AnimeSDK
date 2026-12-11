#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPARAMS_CREATE_OFFSET UNITYSDK_OFFSET(0x14D46580)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PostProcessParams_TypeDefinitionIndex = 47340;

	struct alignas(8) PostProcessParams
	{
		::UnityEngine::Material* blitMaterial; // 0x10
		::UnityEngine::Experimental::Rendering::GraphicsFormat requestHDRFormat; // 0x18

		/*
		static ::UnityEngine::Rendering::Universal::PostProcessParams Create()
		{
			return ((::UnityEngine::Rendering::Universal::PostProcessParams(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPARAMS_CREATE_OFFSET))();
		}
		*/
	};
}
