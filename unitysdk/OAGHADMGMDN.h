#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEPGEADJLNC.h"
#include "unitysdk/OAGHADMGMDN_DCAJGBEBCPK.h"
#include "unitysdk/HKEBDHJPACC.h"

class MFMJJPPCBLI;

#define OAGHADMGMDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E78DC00)

inline static constexpr unsigned int OAGHADMGMDN_TypeDefinitionIndex = 11212;

class OAGHADMGMDN : public ::AEPGEADJLNC
{
public:
	::OAGHADMGMDN_DCAJGBEBCPK PEGPDMDLCLC; // 0x38

	::System::Void _ctor(::HKEBDHJPACC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HKEBDHJPACC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OAGHADMGMDN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
