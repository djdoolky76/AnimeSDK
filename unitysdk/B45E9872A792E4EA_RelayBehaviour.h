#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define B45E9872A792E4EA_RELAYBEHAVIOUR_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xA8F6900)
#define B45E9872A792E4EA_RELAYBEHAVIOUR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA8F6A30)
#define B45E9872A792E4EA_RELAYBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xA8F6B90)

inline static constexpr unsigned int B45E9872A792E4EA_RelayBehaviour_TypeDefinitionIndex = 3544;

class B45E9872A792E4EA_RelayBehaviour : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B45E9872A792E4EA_RELAYBEHAVIOUR__CTOR_OFFSET))(this);
	}

	::System::Void OnApplicationPause(::System::Boolean FFABE3FF5CDF77ED)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B45E9872A792E4EA_RELAYBEHAVIOUR_ONAPPLICATIONPAUSE_OFFSET))(this, FFABE3FF5CDF77ED);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B45E9872A792E4EA_RELAYBEHAVIOUR_ONDESTROY_OFFSET))(this);
	}
};
