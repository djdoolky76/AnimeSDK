#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFIADJFCMHP.h"
#include "unitysdk/GDBPNGPJIHI.h"
#include "unitysdk/System/ValueType.h"

class CELABLIFCNL;

#define FPIFLHKEMGD_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x74DDE0)

inline static constexpr unsigned int FPIFLHKEMGD_TypeDefinitionIndex = 86147;

struct alignas(8) FPIFLHKEMGD
{
	::GDBPNGPJIHI ODIGALEIEDO; // 0x10
	::GDBPNGPJIHI MGLHMLGILHF; // 0x14
	::CELABLIFCNL* CBAMNIBGCHJ; // 0x18
	::AFIADJFCMHP NGBDBFKOFIK; // 0x20

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPIFLHKEMGD_OCBKAGJIFII_OFFSET))(this);
	}
};
