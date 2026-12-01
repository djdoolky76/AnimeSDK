#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NILMEGKFHMA_ACEJGBLHCHN.h"
#include "unitysdk/NILMEGKFHMA_LKCIJPDJNGM.h"

#define ECGHEMNGDCB_ADOGEGLJHIP_OFFSET UNITYSDK_OFFSET(0x755FB0)
#define ECGHEMNGDCB_PHKOCAILHDL_OFFSET UNITYSDK_OFFSET(0x755FC0)

inline static constexpr unsigned int ECGHEMNGDCB_TypeDefinitionIndex = 76889;

struct alignas(4) ECGHEMNGDCB
{
	// static const ::System::String* JCLPFPODFLM; // 0x0

	::System::Void ADOGEGLJHIP(::NILMEGKFHMA_LKCIJPDJNGM& KENLPGCAIPB)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_LKCIJPDJNGM&))((::PBYTE)hIl2Cpp + ECGHEMNGDCB_ADOGEGLJHIP_OFFSET))(this, KENLPGCAIPB);
	}

	::System::Void PHKOCAILHDL(::NILMEGKFHMA_ACEJGBLHCHN& LFMDKBGIPDO)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_ACEJGBLHCHN&))((::PBYTE)hIl2Cpp + ECGHEMNGDCB_PHKOCAILHDL_OFFSET))(this, LFMDKBGIPDO);
	}
};
