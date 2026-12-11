#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define ARASAMPLES_ROTATION_UPDATE_OFFSET UNITYSDK_OFFSET(0x83E2370)
#define ARASAMPLES_ROTATION__CTOR_OFFSET UNITYSDK_OFFSET(0x83E2440)

namespace AraSamples
{
	inline static constexpr unsigned int Rotation_TypeDefinitionIndex = 46203;

	class Rotation : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single speed; // 0x20
		::UnityEngine::Vector3 axis; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARASAMPLES_ROTATION__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARASAMPLES_ROTATION_UPDATE_OFFSET))(this);
		}
	};
}
