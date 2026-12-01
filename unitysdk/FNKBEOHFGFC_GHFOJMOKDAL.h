#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HAEJPHJBOKG;

#define FNKBEOHFGFC_GHFOJMOKDAL_MAIEGMKCJNO_OFFSET UNITYSDK_OFFSET(0x15751FA0)
#define FNKBEOHFGFC_GHFOJMOKDAL__CTOR_OFFSET UNITYSDK_OFFSET(0x15751F90)

inline static constexpr unsigned int FNKBEOHFGFC_GHFOJMOKDAL_TypeDefinitionIndex = 39611;

class FNKBEOHFGFC_GHFOJMOKDAL : public ::System::Object
{
public:
	::HAEJPHJBOKG* GOFMHBMIAJO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKBEOHFGFC_GHFOJMOKDAL__CTOR_OFFSET))(this);
	}

	::System::Boolean MAIEGMKCJNO(::HAEJPHJBOKG* PCFDCCAFEGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::HAEJPHJBOKG*))((::PBYTE)hIl2Cpp + FNKBEOHFGFC_GHFOJMOKDAL_MAIEGMKCJNO_OFFSET))(this, PCFDCCAFEGO);
	}
};
