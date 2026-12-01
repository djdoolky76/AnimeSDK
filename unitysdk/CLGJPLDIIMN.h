#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NILMEGKFHMA_ACEJGBLHCHN.h"
#include "unitysdk/NILMEGKFHMA_LKCIJPDJNGM.h"

#define CLGJPLDIIMN_ADOGEGLJHIP_OFFSET UNITYSDK_OFFSET(0x7414F0)
#define CLGJPLDIIMN_PHKOCAILHDL_OFFSET UNITYSDK_OFFSET(0x741500)

inline static constexpr unsigned int CLGJPLDIIMN_TypeDefinitionIndex = 80848;

struct alignas(4) CLGJPLDIIMN
{
	// static const ::System::String* JCLPFPODFLM; // 0x0

	::System::Void ADOGEGLJHIP(::NILMEGKFHMA_LKCIJPDJNGM& KENLPGCAIPB)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_LKCIJPDJNGM&))((::PBYTE)hIl2Cpp + CLGJPLDIIMN_ADOGEGLJHIP_OFFSET))(this, KENLPGCAIPB);
	}

	::System::Void PHKOCAILHDL(::NILMEGKFHMA_ACEJGBLHCHN& LFMDKBGIPDO)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_ACEJGBLHCHN&))((::PBYTE)hIl2Cpp + CLGJPLDIIMN_PHKOCAILHDL_OFFSET))(this, LFMDKBGIPDO);
	}
};
