#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLNBGGJAFNM.h"
#include "unitysdk/MPALGEEJIMP.h"

class MFMJJPPCBLI;

#define JBFDFIDELMH_AJGBHJMEANL_OFFSET UNITYSDK_OFFSET(0x16E15020)
#define JBFDFIDELMH__CTOR_OFFSET UNITYSDK_OFFSET(0x16E15010)

inline static constexpr unsigned int JBFDFIDELMH_TypeDefinitionIndex = 14879;

class JBFDFIDELMH : public ::FLNBGGJAFNM
{
public:
	::System::Void _ctor(::MPALGEEJIMP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MPALGEEJIMP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JBFDFIDELMH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean AJGBHJMEANL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFDFIDELMH_AJGBHJMEANL_OFFSET))(this);
	}
};
