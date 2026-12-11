#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define _BURSTDIRECTCALLINITIALIZER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14B34EC0)

inline static constexpr unsigned int _BurstDirectCallInitializer_TypeDefinitionIndex = 59358;

class _BurstDirectCallInitializer : public ::System::Object
{
public:
	static ::System::Void Initialize()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + _BURSTDIRECTCALLINITIALIZER_INITIALIZE_OFFSET))();
	}
};
