#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NILMEGKFHMA_ACEJGBLHCHN.h"
#include "unitysdk/NILMEGKFHMA_LKCIJPDJNGM.h"

#define JKMBAEADMEJ_ADOGEGLJHIP_OFFSET UNITYSDK_OFFSET(0x82E9A0)
#define JKMBAEADMEJ_PHKOCAILHDL_OFFSET UNITYSDK_OFFSET(0x82E9B0)

inline static constexpr unsigned int JKMBAEADMEJ_TypeDefinitionIndex = 40396;

struct alignas(4) JKMBAEADMEJ
{
	// static const ::System::String* IPGANCCDMEM; // 0x0

	::System::Void ADOGEGLJHIP(::NILMEGKFHMA_LKCIJPDJNGM& KENLPGCAIPB)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_LKCIJPDJNGM&))((::PBYTE)hIl2Cpp + JKMBAEADMEJ_ADOGEGLJHIP_OFFSET))(this, KENLPGCAIPB);
	}

	::System::Void PHKOCAILHDL(::NILMEGKFHMA_ACEJGBLHCHN& LFMDKBGIPDO)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_ACEJGBLHCHN&))((::PBYTE)hIl2Cpp + JKMBAEADMEJ_PHKOCAILHDL_OFFSET))(this, LFMDKBGIPDO);
	}
};
