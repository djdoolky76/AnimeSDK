#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define GLAGGJFJAEP_ODMMOEGCBEL_EXECUTE_OFFSET UNITYSDK_OFFSET(0x856110)

inline static constexpr unsigned int GLAGGJFJAEP_ODMMOEGCBEL_TypeDefinitionIndex = 75910;

struct alignas(4) GLAGGJFJAEP_ODMMOEGCBEL
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_ODMMOEGCBEL_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
