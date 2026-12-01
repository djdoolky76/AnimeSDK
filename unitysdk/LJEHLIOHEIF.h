#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNGOAEFGDMI.h"
#include "unitysdk/LPIJHJKDJOC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

#define LJEHLIOHEIF_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x881C80)
#define LJEHLIOHEIF_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7D4950)

inline static constexpr unsigned int LJEHLIOHEIF_TypeDefinitionIndex = 58700;

struct alignas(4) LJEHLIOHEIF
{
	::MoleMole::EntityHandle EGFCOHNOFNP; // 0x10
	::LPIJHJKDJOC PAPJLKLIOCF; // 0x20
	::DNGOAEFGDMI NGFEKMMMGPK; // 0x24

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJEHLIOHEIF_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJEHLIOHEIF_CIMGJNBCKKP_OFFSET))(this);
	}
};
