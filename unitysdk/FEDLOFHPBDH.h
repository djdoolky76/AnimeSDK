#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FPIMNFKKBLB.h"
#include "unitysdk/MIPGLPBHOCM.h"

#define FEDLOFHPBDH_EGPCDOMKPPA_OFFSET UNITYSDK_OFFSET(0x886380)
#define FEDLOFHPBDH_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x886370)

inline static constexpr unsigned int FEDLOFHPBDH_TypeDefinitionIndex = 85657;

struct alignas(4) FEDLOFHPBDH
{
	::System::Void PHPAFEBELHA(::FPIMNFKKBLB& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FPIMNFKKBLB&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + FEDLOFHPBDH_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	::System::Void EGPCDOMKPPA(::FPIMNFKKBLB& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FPIMNFKKBLB&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + FEDLOFHPBDH_EGPCDOMKPPA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
