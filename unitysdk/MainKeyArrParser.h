#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MAINKEYARRPARSER_START_OFFSET UNITYSDK_OFFSET(0x65C3370)
#define MAINKEYARRPARSER_UPDATE_OFFSET UNITYSDK_OFFSET(0x65C3430)
#define MAINKEYARRPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0x65C3410)

inline static constexpr unsigned int MainKeyArrParser_TypeDefinitionIndex = 30475;

class MainKeyArrParser : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAINKEYARRPARSER__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAINKEYARRPARSER_START_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAINKEYARRPARSER_UPDATE_OFFSET))(this);
	}
};
