#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EELIIOLFEPB.h"
#include "unitysdk/PCDIPIGAFOC.h"

class MFMJJPPCBLI;

#define IPEFKBMJPCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1781D530)

inline static constexpr unsigned int IPEFKBMJPCD_TypeDefinitionIndex = 12978;

class IPEFKBMJPCD : public ::EELIIOLFEPB
{
public:
	::System::Void _ctor(::PCDIPIGAFOC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PCDIPIGAFOC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IPEFKBMJPCD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
