#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFIEGLEJJLL;

#define IACDMKFJNCH_KCCACLMLLGL_DGFOICPMIEL_OFFSET UNITYSDK_OFFSET(0x16581140)
#define IACDMKFJNCH_KCCACLMLLGL__CTOR_OFFSET UNITYSDK_OFFSET(0x16581130)

inline static constexpr unsigned int IACDMKFJNCH_KCCACLMLLGL_TypeDefinitionIndex = 53039;

class IACDMKFJNCH_KCCACLMLLGL : public ::System::Object
{
public:
	::System::Int32 AICHHHJKLDI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KCCACLMLLGL__CTOR_OFFSET))(this);
	}

	::System::Boolean DGFOICPMIEL(::FFIEGLEJJLL* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::FFIEGLEJJLL*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KCCACLMLLGL_DGFOICPMIEL_OFFSET))(this, PHHDCIKMJBO);
	}
};
