#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCCCIOAIADC.h"
#include "unitysdk/DPDKHHHEPLB.h"

class MFMJJPPCBLI;

#define PFMJPPNBEII__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7C6F70)

inline static constexpr unsigned int PFMJPPNBEII_TypeDefinitionIndex = 10386;

class PFMJPPNBEII : public ::JCCCIOAIADC
{
public:
	::System::Void _ctor(::DPDKHHHEPLB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DPDKHHHEPLB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PFMJPPNBEII__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
