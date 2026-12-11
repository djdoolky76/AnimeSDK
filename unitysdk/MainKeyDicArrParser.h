#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MAINKEYDICARRPARSER_START_OFFSET UNITYSDK_OFFSET(0x812A970)
#define MAINKEYDICARRPARSER_UPDATE_OFFSET UNITYSDK_OFFSET(0x812A8D0)
#define MAINKEYDICARRPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0x812AA10)

inline static constexpr unsigned int MainKeyDicArrParser_TypeDefinitionIndex = 27761;

class MainKeyDicArrParser : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAINKEYDICARRPARSER__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAINKEYDICARRPARSER_UPDATE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAINKEYDICARRPARSER_START_OFFSET))(this);
	}
};
