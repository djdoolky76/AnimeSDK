#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ReflectionProbeLodManager_DistanceBand.h"

namespace UnityEngine { class ReflectionProbe; }
namespace UnityEngine::Rendering::Universal { class DeferredReflectionProbe; }

#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_PROBEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1ED446D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ReflectionProbeLodManager_ProbeEntry_TypeDefinitionIndex = 27962;

	class ReflectionProbeLodManager_ProbeEntry : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DeferredReflectionProbe* data; // 0x10
		::UnityEngine::ReflectionProbe* probe; // 0x18
		::UnityEngine::Rendering::Universal::ReflectionProbeLodManager_DistanceBand distanceBand; // 0x20
		::System::Boolean selected; // 0x24
		::System::Boolean wasSelected; // 0x25
		::System::Byte _padding0[0x2];
		::System::Int32 instanceId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_PROBEENTRY__CTOR_OFFSET))(this);
		}
	};
}
