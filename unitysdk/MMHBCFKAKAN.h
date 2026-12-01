#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNEICMIMOOB.h"
#include "unitysdk/FOOJLGCEMMO.h"

class MFMJJPPCBLI;

#define MMHBCFKAKAN_DGNINLLJOIJ_OFFSET UNITYSDK_OFFSET(0x18C41E20)
#define MMHBCFKAKAN__CTOR_OFFSET UNITYSDK_OFFSET(0x18C41DB0)

inline static constexpr unsigned int MMHBCFKAKAN_TypeDefinitionIndex = 10184;

class MMHBCFKAKAN : public ::NNEICMIMOOB
{
public:
	::System::Int32 BFNPLILMCNN; // 0xB8

	::System::Void _ctor(::FOOJLGCEMMO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FOOJLGCEMMO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MMHBCFKAKAN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DGNINLLJOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHBCFKAKAN_DGNINLLJOIJ_OFFSET))(this);
	}
};
