#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_IRENDERGRAPHRESOURCEPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x14CFB550)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int IRenderGraphResourcePool_TypeDefinitionIndex = 54498;

	class IRenderGraphResourcePool : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_IRENDERGRAPHRESOURCEPOOL__CTOR_OFFSET))(this);
		}
	};
}
