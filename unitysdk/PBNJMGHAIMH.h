#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKGMLBCAPLN.h"
#include "unitysdk/MANFLDMOLNM.h"

class MFMJJPPCBLI;

#define PBNJMGHAIMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D55B170)

inline static constexpr unsigned int PBNJMGHAIMH_TypeDefinitionIndex = 13854;

class PBNJMGHAIMH : public ::IKGMLBCAPLN
{
public:
	::System::Void _ctor(::MANFLDMOLNM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MANFLDMOLNM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PBNJMGHAIMH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
