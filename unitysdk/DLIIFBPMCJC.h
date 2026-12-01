#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGNFPJIPAJK.h"
#include "unitysdk/IOKEPABKMDO.h"

class AIDLLCIBDDD;

#define DLIIFBPMCJC_CFAHKAFCLHF_OFFSET UNITYSDK_OFFSET(0x12EEF340)
#define DLIIFBPMCJC_OGFEHKBBPAI_OFFSET UNITYSDK_OFFSET(0x12EEF1D0)
#define DLIIFBPMCJC__CTOR_OFFSET UNITYSDK_OFFSET(0x12EEF190)

inline static constexpr unsigned int DLIIFBPMCJC_TypeDefinitionIndex = 47042;

class DLIIFBPMCJC : public ::IGNFPJIPAJK
{
public:
	::System::Void _ctor(::IOKEPABKMDO PHHDCIKMJBO, ::AIDLLCIBDDD* HFPALBLPPOO)
	{
		return ((::System::Void(*)(::PVOID, ::IOKEPABKMDO, ::AIDLLCIBDDD*))((::PBYTE)hIl2Cpp + DLIIFBPMCJC__CTOR_OFFSET))(this, PHHDCIKMJBO, HFPALBLPPOO);
	}

	::System::Boolean OGFEHKBBPAI(::System::Boolean IHGMPKMDFIP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DLIIFBPMCJC_OGFEHKBBPAI_OFFSET))(this, IHGMPKMDFIP);
	}

	::System::Boolean CFAHKAFCLHF(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DLIIFBPMCJC_CFAHKAFCLHF_OFFSET))(this, JHCNJMPAMGC);
	}
};
