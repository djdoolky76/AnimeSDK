#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPPEMLCLLDL.h"
#include "unitysdk/System/ValueType.h"

class DMGNHBPLJBO;

#define BEPFACLMMIA_CDNEAJKOIHA_OFFSET UNITYSDK_OFFSET(0x3F6B40)

inline static constexpr unsigned int BEPFACLMMIA_TypeDefinitionIndex = 18733;

struct alignas(4) BEPFACLMMIA
{
	::System::Int32 PCFJGPPAHPI; // 0x10
	::System::Int32 FAMHCMKDHNF; // 0x14
	::OPPEMLCLLDL PCLABPLJKKB; // 0x18

	::DMGNHBPLJBO* CDNEAJKOIHA()
	{
		return ((::DMGNHBPLJBO*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEPFACLMMIA_CDNEAJKOIHA_OFFSET))(this);
	}
};
