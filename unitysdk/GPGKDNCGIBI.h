#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFAKPIBPMOF.h"
#include "unitysdk/LGMCBFHKCOB.h"

class LHGDIDAPPMI;
class MFMJJPPCBLI;

#define GPGKDNCGIBI_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E5CB970)
#define GPGKDNCGIBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5CB960)

inline static constexpr unsigned int GPGKDNCGIBI_TypeDefinitionIndex = 97977;

class GPGKDNCGIBI : public ::GFAKPIBPMOF
{
public:
	::System::Void _ctor(::LGMCBFHKCOB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LGMCBFHKCOB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GPGKDNCGIBI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::LHGDIDAPPMI* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::LHGDIDAPPMI*))((::PBYTE)hIl2Cpp + GPGKDNCGIBI_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
