#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADANADKPOOL.h"
#include "unitysdk/HKHMLOFJPJI.h"

class MFMJJPPCBLI;

#define IODCAFPFDEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB9C460)

inline static constexpr unsigned int IODCAFPFDEN_TypeDefinitionIndex = 16823;

class IODCAFPFDEN : public ::ADANADKPOOL
{
public:
	::System::Void _ctor(::HKHMLOFJPJI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HKHMLOFJPJI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IODCAFPFDEN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
