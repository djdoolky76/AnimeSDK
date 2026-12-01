#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define IHFBGJOENHH_DBGFOECHDBK_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7FFA80)

inline static constexpr unsigned int IHFBGJOENHH_DBGFOECHDBK_TypeDefinitionIndex = 81341;

struct alignas(4) IHFBGJOENHH_DBGFOECHDBK
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IHFBGJOENHH_DBGFOECHDBK_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
