#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_RENDERING_PROBETOUCHUPVOLUME__CTOR_OFFSET UNITYSDK_OFFSET(0x14C91D90)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeTouchupVolume_TypeDefinitionIndex = 54207;

	class ProbeTouchupVolume : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single intensityScale; // 0x20
		::System::Boolean invalidateProbes; // 0x24
		::System::Boolean overrideDilationThreshold; // 0x25
		::System::Byte _padding0[0x2];
		::System::Single overriddenDilationThreshold; // 0x28
		::UnityEngine::Vector3 size; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBETOUCHUPVOLUME__CTOR_OFFSET))(this);
		}
	};
}
