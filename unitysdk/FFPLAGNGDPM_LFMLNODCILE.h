#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define FFPLAGNGDPM_LFMLNODCILE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x84DAA0)

inline static constexpr unsigned int FFPLAGNGDPM_LFMLNODCILE_TypeDefinitionIndex = 72345;

struct alignas(4) FFPLAGNGDPM_LFMLNODCILE
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFPLAGNGDPM_LFMLNODCILE_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
