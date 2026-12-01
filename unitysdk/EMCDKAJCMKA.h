#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBMBACHPBKG.h"
#include "unitysdk/IEPDALGDNIB.h"

class MFMJJPPCBLI;

#define EMCDKAJCMKA_FGCGIEAEKOA_OFFSET UNITYSDK_OFFSET(0x17B042E0)
#define EMCDKAJCMKA_OLPBNDHPGIC_OFFSET UNITYSDK_OFFSET(0x17B04310)
#define EMCDKAJCMKA__CTOR_OFFSET UNITYSDK_OFFSET(0x17B042D0)

inline static constexpr unsigned int EMCDKAJCMKA_TypeDefinitionIndex = 12239;

class EMCDKAJCMKA : public ::CBMBACHPBKG
{
public:
	::System::Void _ctor(::IEPDALGDNIB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IEPDALGDNIB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EMCDKAJCMKA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean FGCGIEAEKOA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMCDKAJCMKA_FGCGIEAEKOA_OFFSET))(this);
	}

	::System::Boolean OLPBNDHPGIC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMCDKAJCMKA_OLPBNDHPGIC_OFFSET))(this);
	}
};
