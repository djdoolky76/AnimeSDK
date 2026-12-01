#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DAHOCPMOJED;

#define FNPKJNJDAIC_ONMOMGMKLLO_IKDDIIFMGEJ_OFFSET UNITYSDK_OFFSET(0x1C7C1D60)
#define FNPKJNJDAIC_ONMOMGMKLLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7C1D50)

inline static constexpr unsigned int FNPKJNJDAIC_ONMOMGMKLLO_TypeDefinitionIndex = 73258;

class FNPKJNJDAIC_ONMOMGMKLLO : public ::System::Object
{
public:
	::System::UInt32 GCPGBHAEPPB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPKJNJDAIC_ONMOMGMKLLO__CTOR_OFFSET))(this);
	}

	::System::Boolean IKDDIIFMGEJ(::DAHOCPMOJED* LIAKPCCGNHN)
	{
		return ((::System::Boolean(*)(::PVOID, ::DAHOCPMOJED*))((::PBYTE)hIl2Cpp + FNPKJNJDAIC_ONMOMGMKLLO_IKDDIIFMGEJ_OFFSET))(this, LIAKPCCGNHN);
	}
};
