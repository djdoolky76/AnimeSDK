#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MONOFOLLOWFOV__CTOR_OFFSET UNITYSDK_OFFSET(0x9C570C0)

inline static constexpr unsigned int MonoFollowFov_TypeDefinitionIndex = 22625;

class MonoFollowFov : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single fov; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOFOLLOWFOV__CTOR_OFFSET))(this);
	}
};
