#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define KFCBJAMMDDB_NJMOIKBIGFG_EXECUTE_OFFSET UNITYSDK_OFFSET(0x663790)

inline static constexpr unsigned int KFCBJAMMDDB_NJMOIKBIGFG_TypeDefinitionIndex = 80265;

struct alignas(4) KFCBJAMMDDB_NJMOIKBIGFG
{
	::System::Void Execute()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFCBJAMMDDB_NJMOIKBIGFG_EXECUTE_OFFSET))(this);
	}
};
