#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLFIFGJLDAB.h"

#define DMKGHALPOAC__CTOR_OFFSET UNITYSDK_OFFSET(0x14430C10)

inline static constexpr unsigned int DMKGHALPOAC_TypeDefinitionIndex = 72266;

class DMKGHALPOAC : public ::MLFIFGJLDAB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKGHALPOAC__CTOR_OFFSET))(this);
	}
};
