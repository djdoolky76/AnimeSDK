#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace UnityEngine::Rendering::Universal { class XRSystemData_ShaderResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_XRSYSTEMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D29300)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int XRSystemData_TypeDefinitionIndex = 47246;

	class XRSystemData : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::Rendering::Universal::XRSystemData_ShaderResources* shaders; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRSYSTEMDATA__CTOR_OFFSET))(this);
		}
	};
}
