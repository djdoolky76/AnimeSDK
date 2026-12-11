#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_CINEMACHINEUNIVERSALPIXELPERFECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14DCBDA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CINEMACHINEUNIVERSALPIXELPERFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCBD80)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CinemachineUniversalPixelPerfect_TypeDefinitionIndex = 47709;

	class CinemachineUniversalPixelPerfect : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CINEMACHINEUNIVERSALPIXELPERFECT__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CINEMACHINEUNIVERSALPIXELPERFECT_ONENABLE_OFFSET))(this);
		}
	};
}
