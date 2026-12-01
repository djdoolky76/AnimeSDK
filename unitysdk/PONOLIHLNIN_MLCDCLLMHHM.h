#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define PONOLIHLNIN_MLCDCLLMHHM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x8CE180)

inline static constexpr unsigned int PONOLIHLNIN_MLCDCLLMHHM_TypeDefinitionIndex = 63671;

struct alignas(4) PONOLIHLNIN_MLCDCLLMHHM
{
	::System::Int32 OEPKJEENNNP; // 0x10

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PONOLIHLNIN_MLCDCLLMHHM_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
