#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define FGAPGCCIIDO_BDLFJCDNOHH_EXECUTE_OFFSET UNITYSDK_OFFSET(0x776B30)

inline static constexpr unsigned int FGAPGCCIIDO_BDLFJCDNOHH_TypeDefinitionIndex = 88865;

struct alignas(4) FGAPGCCIIDO_BDLFJCDNOHH
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_BDLFJCDNOHH_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
