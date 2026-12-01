#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAPDCHGDLDG.h"
#include "unitysdk/BGINGFFBPHN.h"

class MFMJJPPCBLI;

#define IONJIMCGDAI__CTOR_OFFSET UNITYSDK_OFFSET(0x17438BF0)

inline static constexpr unsigned int IONJIMCGDAI_TypeDefinitionIndex = 12112;

class IONJIMCGDAI : public ::PAPDCHGDLDG
{
public:
	::System::Void _ctor(::BGINGFFBPHN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BGINGFFBPHN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IONJIMCGDAI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
