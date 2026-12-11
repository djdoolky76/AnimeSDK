#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define LMH_BACKGROUNDCARDSCONFIGURATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x9F2CB60)

inline static constexpr unsigned int LMH_BackgroundCardsConfigurator_TypeDefinitionIndex = 23421;

class LMH_BackgroundCardsConfigurator : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMH_BACKGROUNDCARDSCONFIGURATOR__CTOR_OFFSET))(this);
	}
};
