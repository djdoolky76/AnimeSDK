#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define TIMELOCK_START_OFFSET UNITYSDK_OFFSET(0xAB7EB10)
#define TIMELOCK_UPDATE_OFFSET UNITYSDK_OFFSET(0xAB7EA50)
#define TIMELOCK__CTOR_OFFSET UNITYSDK_OFFSET(0xAB7EAF0)

inline static constexpr unsigned int TimeLock_TypeDefinitionIndex = 4324;

class TimeLock : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single Time; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TIMELOCK__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TIMELOCK_UPDATE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TIMELOCK_START_OFFSET))(this);
	}
};
