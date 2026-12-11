#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI_SURFELGIRESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D43ED0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelGI_SurfelGIResource_TypeDefinitionIndex = 47327;

	class SurfelGI_SurfelGIResource : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI_SURFELGIRESOURCE__CTOR_OFFSET))(this);
		}
	};
}
