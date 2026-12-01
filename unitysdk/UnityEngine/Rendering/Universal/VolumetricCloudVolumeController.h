#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICCLOUDVOLUMECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1E80C930)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int VolumetricCloudVolumeController_TypeDefinitionIndex = 27976;

	class VolumetricCloudVolumeController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector3 volumeOffset; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICCLOUDVOLUMECONTROLLER__CTOR_OFFSET))(this);
		}
	};
}
