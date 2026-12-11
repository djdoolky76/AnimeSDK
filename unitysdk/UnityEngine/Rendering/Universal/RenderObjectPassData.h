#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal { class RenderObjectPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D3D760)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RenderObjectPassData_TypeDefinitionIndex = 47304;

	class RenderObjectPassData
	{
	public:
		::UnityEngine::Rendering::Universal::RenderObjectPass* pass; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
