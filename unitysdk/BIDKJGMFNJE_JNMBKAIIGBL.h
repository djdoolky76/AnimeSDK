#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MJIAAKFPPON;

#define BIDKJGMFNJE_JNMBKAIIGBL_DDPPNGNNDOL_OFFSET UNITYSDK_OFFSET(0x114E6C40)
#define BIDKJGMFNJE_JNMBKAIIGBL__CTOR_OFFSET UNITYSDK_OFFSET(0x114E6C30)

inline static constexpr unsigned int BIDKJGMFNJE_JNMBKAIIGBL_TypeDefinitionIndex = 69001;

class BIDKJGMFNJE_JNMBKAIIGBL : public ::System::Object
{
public:
	::System::Int32 FKAPCKLFPIP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDKJGMFNJE_JNMBKAIIGBL__CTOR_OFFSET))(this);
	}

	::System::Boolean DDPPNGNNDOL(::MJIAAKFPPON* AONNLBOJDED)
	{
		return ((::System::Boolean(*)(::PVOID, ::MJIAAKFPPON*))((::PBYTE)hIl2Cpp + BIDKJGMFNJE_JNMBKAIIGBL_DDPPNGNNDOL_OFFSET))(this, AONNLBOJDED);
	}
};
