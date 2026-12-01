#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NILMEGKFHMA_ACEJGBLHCHN.h"
#include "unitysdk/NILMEGKFHMA_LKCIJPDJNGM.h"

#define EGENEOLBAJC_ADOGEGLJHIP_OFFSET UNITYSDK_OFFSET(0x83AEE0)
#define EGENEOLBAJC_PHKOCAILHDL_OFFSET UNITYSDK_OFFSET(0x83AEF0)

inline static constexpr unsigned int EGENEOLBAJC_TypeDefinitionIndex = 83122;

struct alignas(4) EGENEOLBAJC
{
	::System::Void ADOGEGLJHIP(::NILMEGKFHMA_LKCIJPDJNGM& KENLPGCAIPB)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_LKCIJPDJNGM&))((::PBYTE)hIl2Cpp + EGENEOLBAJC_ADOGEGLJHIP_OFFSET))(this, KENLPGCAIPB);
	}

	::System::Void PHKOCAILHDL(::NILMEGKFHMA_ACEJGBLHCHN& LFMDKBGIPDO)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_ACEJGBLHCHN&))((::PBYTE)hIl2Cpp + EGENEOLBAJC_PHKOCAILHDL_OFFSET))(this, LFMDKBGIPDO);
	}
};
