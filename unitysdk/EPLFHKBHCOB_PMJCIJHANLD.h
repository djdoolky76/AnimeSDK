#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPLFHKBHCOB_BIIAFMFIPLB;

#define EPLFHKBHCOB_PMJCIJHANLD_DDGKHDNFEGM_OFFSET UNITYSDK_OFFSET(0x1BAE5660)
#define EPLFHKBHCOB_PMJCIJHANLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAE5650)

inline static constexpr unsigned int EPLFHKBHCOB_PMJCIJHANLD_TypeDefinitionIndex = 51481;

class EPLFHKBHCOB_PMJCIJHANLD : public ::System::Object
{
public:
	::EPLFHKBHCOB_BIIAFMFIPLB* IHLDAGIKMKN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_PMJCIJHANLD__CTOR_OFFSET))(this);
	}

	::System::Boolean DDGKHDNFEGM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_PMJCIJHANLD_DDGKHDNFEGM_OFFSET))(this, HNKPIJBBEMN);
	}
};
