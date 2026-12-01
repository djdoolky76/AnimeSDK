#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define NHGMOKGKCMJ_KPEOMOBPAEK_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7CE880)

inline static constexpr unsigned int NHGMOKGKCMJ_KPEOMOBPAEK_TypeDefinitionIndex = 77444;

struct alignas(4) NHGMOKGKCMJ_KPEOMOBPAEK
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_KPEOMOBPAEK_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
