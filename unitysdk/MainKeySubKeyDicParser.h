#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MAINKEYSUBKEYDICPARSER_START_OFFSET UNITYSDK_OFFSET(0x744C9D0)
#define MAINKEYSUBKEYDICPARSER_UPDATE_OFFSET UNITYSDK_OFFSET(0x744CA90)
#define MAINKEYSUBKEYDICPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0x744CA70)

inline static constexpr unsigned int MainKeySubKeyDicParser_TypeDefinitionIndex = 37480;

class MainKeySubKeyDicParser : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAINKEYSUBKEYDICPARSER__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAINKEYSUBKEYDICPARSER_START_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAINKEYSUBKEYDICPARSER_UPDATE_OFFSET))(this);
	}
};
