#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/DocumentationInfo.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DOCUMENTATION__CTOR_OFFSET UNITYSDK_OFFSET(0x14E413C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Documentation_TypeDefinitionIndex = 47956;

	class Documentation : public ::UnityEngine::Rendering::DocumentationInfo
	{
	public:
		// static const ::System::String* packageName; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOCUMENTATION__CTOR_OFFSET))(this);
		}
	};
}
