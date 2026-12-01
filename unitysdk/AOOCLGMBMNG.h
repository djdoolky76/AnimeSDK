#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKKODDMIGLO.h"
#include "unitysdk/NFABOHKJFKO.h"

class MFMJJPPCBLI;

#define AOOCLGMBMNG__CTOR_OFFSET UNITYSDK_OFFSET(0x17F761F0)

inline static constexpr unsigned int AOOCLGMBMNG_TypeDefinitionIndex = 17876;

class AOOCLGMBMNG : public ::HKKODDMIGLO
{
public:
	::System::Void _ctor(::NFABOHKJFKO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NFABOHKJFKO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AOOCLGMBMNG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
