#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define CHARACTERBASECOLORBAKER_ASYNCBAKERUNNER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA410760)
#define CHARACTERBASECOLORBAKER_ASYNCBAKERUNNER_UPDATE_OFFSET UNITYSDK_OFFSET(0xA4106B0)
#define CHARACTERBASECOLORBAKER_ASYNCBAKERUNNER__CTOR_OFFSET UNITYSDK_OFFSET(0xA410810)

inline static constexpr unsigned int CharacterBaseColorBaker_AsyncBakeRunner_TypeDefinitionIndex = 24834;

class CharacterBaseColorBaker_AsyncBakeRunner : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_ASYNCBAKERUNNER__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_ASYNCBAKERUNNER_UPDATE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERBASECOLORBAKER_ASYNCBAKERUNNER_LATEUPDATE_OFFSET))(this);
	}
};
