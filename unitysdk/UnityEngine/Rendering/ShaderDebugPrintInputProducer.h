#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ShaderDebugPrintInput.h"

#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUTPRODUCER_GET_OFFSET UNITYSDK_OFFSET(0x14CAB8D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ShaderDebugPrintInputProducer_TypeDefinitionIndex = 54274;

	class ShaderDebugPrintInputProducer : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ShaderDebugPrintInput Get()
		{
			return ((::UnityEngine::Rendering::ShaderDebugPrintInput(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTINPUTPRODUCER_GET_OFFSET))();
		}
	};
}
