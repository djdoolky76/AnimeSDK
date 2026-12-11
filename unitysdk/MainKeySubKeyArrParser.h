#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MAINKEYSUBKEYARRPARSER_START_OFFSET UNITYSDK_OFFSET(0x71B1630)
#define MAINKEYSUBKEYARRPARSER_UPDATE_OFFSET UNITYSDK_OFFSET(0x71B1590)
#define MAINKEYSUBKEYARRPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0x71B16D0)

inline static constexpr unsigned int MainKeySubKeyArrParser_TypeDefinitionIndex = 36345;

class MainKeySubKeyArrParser : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAINKEYSUBKEYARRPARSER__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAINKEYSUBKEYARRPARSER_UPDATE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAINKEYSUBKEYARRPARSER_START_OFFSET))(this);
	}
};
