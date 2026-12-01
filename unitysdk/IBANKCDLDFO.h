#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define IBANKCDLDFO_NGFMABNNJNM_OFFSET UNITYSDK_OFFSET(0x878580)

inline static constexpr unsigned int IBANKCDLDFO_TypeDefinitionIndex = 46064;

struct alignas(4) IBANKCDLDFO
{
	::System::Int32 GOPPEBKBHAL; // 0x10
	::System::Int32 DCKNMIBINDM; // 0x14
	::System::Int32 DEEHINDNCFB; // 0x18
	::System::Int32 LEIGLCJELKK; // 0x1C
	::System::Int32 PLBLJNHGMAC; // 0x20

	::System::Int32 NGFMABNNJNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBANKCDLDFO_NGFMABNNJNM_OFFSET))(this);
	}
};
