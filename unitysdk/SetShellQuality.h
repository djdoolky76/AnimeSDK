#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SETSHELLQUALITY_START_OFFSET UNITYSDK_OFFSET(0x86D7270)
#define SETSHELLQUALITY_UPDATE_OFFSET UNITYSDK_OFFSET(0x86D71D0)
#define SETSHELLQUALITY__CTOR_OFFSET UNITYSDK_OFFSET(0x86D71B0)

inline static constexpr unsigned int SetShellQuality_TypeDefinitionIndex = 1999;

class SetShellQuality : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SETSHELLQUALITY__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SETSHELLQUALITY_UPDATE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SETSHELLQUALITY_START_OFFSET))(this);
	}
};
