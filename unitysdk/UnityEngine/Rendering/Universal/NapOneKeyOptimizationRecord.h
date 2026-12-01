#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_UNIVERSAL_NAPONEKEYOPTIMIZATIONRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x20027D20)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int NapOneKeyOptimizationRecord_TypeDefinitionIndex = 27777;

	class NapOneKeyOptimizationRecord : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* lastRunTime; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_NAPONEKEYOPTIMIZATIONRECORD__CTOR_OFFSET))(this);
		}
	};
}
