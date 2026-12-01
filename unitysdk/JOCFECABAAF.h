#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define JOCFECABAAF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7F8500)

inline static constexpr unsigned int JOCFECABAAF_TypeDefinitionIndex = 51673;

struct alignas(4) JOCFECABAAF
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOCFECABAAF_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
