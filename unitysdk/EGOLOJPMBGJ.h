#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGIBIBKOBOL.h"
#include "unitysdk/MMFBNLNCCJD.h"

class MFMJJPPCBLI;

#define EGOLOJPMBGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16B42240)

inline static constexpr unsigned int EGOLOJPMBGJ_TypeDefinitionIndex = 17583;

class EGOLOJPMBGJ : public ::HGIBIBKOBOL
{
public:
	::System::Void _ctor(::MMFBNLNCCJD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MMFBNLNCCJD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EGOLOJPMBGJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
