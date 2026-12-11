#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define _BURSTDIRECTCALLINITIALIZER_09971EBC7793D01E_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14B2E400)

inline static constexpr unsigned int _BurstDirectCallInitializer_09971EBC7793D01E_TypeDefinitionIndex = 60871;

class _BurstDirectCallInitializer_09971EBC7793D01E : public ::System::Object
{
public:
	static ::System::Void Initialize()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + _BURSTDIRECTCALLINITIALIZER_09971EBC7793D01E_INITIALIZE_OFFSET))();
	}
};
