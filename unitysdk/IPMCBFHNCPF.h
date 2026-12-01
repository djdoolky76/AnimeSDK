#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILJDOJDLHNG.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"

#define IPMCBFHNCPF_IFNBCKCEMPE_OFFSET UNITYSDK_OFFSET(0x1561DA90)
#define IPMCBFHNCPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1561DAA0)

inline static constexpr unsigned int IPMCBFHNCPF_TypeDefinitionIndex = 87424;

class IPMCBFHNCPF : public ::ILJDOJDLHNG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMCBFHNCPF__CTOR_OFFSET))(this);
	}

	::MoleMole::ELocalPlayType IFNBCKCEMPE()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMCBFHNCPF_IFNBCKCEMPE_OFFSET))(this);
	}
};
