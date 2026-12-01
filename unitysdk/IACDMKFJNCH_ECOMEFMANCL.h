#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFIEGLEJJLL;

#define IACDMKFJNCH_ECOMEFMANCL_CJGLIDHMCMD_OFFSET UNITYSDK_OFFSET(0x19CF7310)
#define IACDMKFJNCH_ECOMEFMANCL__CTOR_OFFSET UNITYSDK_OFFSET(0x19CF7300)

inline static constexpr unsigned int IACDMKFJNCH_ECOMEFMANCL_TypeDefinitionIndex = 52970;

class IACDMKFJNCH_ECOMEFMANCL : public ::System::Object
{
public:
	::System::Int32 AICHHHJKLDI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_ECOMEFMANCL__CTOR_OFFSET))(this);
	}

	::System::Boolean CJGLIDHMCMD(::FFIEGLEJJLL* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::FFIEGLEJJLL*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_ECOMEFMANCL_CJGLIDHMCMD_OFFSET))(this, PHHDCIKMJBO);
	}
};
