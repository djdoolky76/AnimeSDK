#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define F3DAD5D5E93FDAE9__CTOR_OFFSET UNITYSDK_OFFSET(0x8B8FBD0)

inline static constexpr unsigned int F3DAD5D5E93FDAE9_TypeDefinitionIndex = 20679;

struct alignas(4) F3DAD5D5E93FDAE9
{
	::UnityEngine::Vector3 BE821AEA28752116; // 0x10
	::UnityEngine::Vector3 E45CE7A56D9DD493; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 F26414C46C419C55, ::UnityEngine::Vector3 E0AE31CDB5AC59D6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F3DAD5D5E93FDAE9__CTOR_OFFSET))(this, F26414C46C419C55, E0AE31CDB5AC59D6);
	}
};
