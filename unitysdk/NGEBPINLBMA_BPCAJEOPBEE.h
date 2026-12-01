#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NGEBPINLBMA;

#define NGEBPINLBMA_BPCAJEOPBEE_FACCOKHFCJA_OFFSET UNITYSDK_OFFSET(0x16F0F0C0)
#define NGEBPINLBMA_BPCAJEOPBEE__CTOR_OFFSET UNITYSDK_OFFSET(0x16F0F0B0)

inline static constexpr unsigned int NGEBPINLBMA_BPCAJEOPBEE_TypeDefinitionIndex = 67098;

class NGEBPINLBMA_BPCAJEOPBEE : public ::System::Object
{
public:
	::NGEBPINLBMA* FNBOEMNMCMG; // 0x10
	::System::Boolean FOANKGAHIMO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_BPCAJEOPBEE__CTOR_OFFSET))(this);
	}

	::System::Void FACCOKHFCJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_BPCAJEOPBEE_FACCOKHFCJA_OFFSET))(this);
	}
};
