#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IOKEPABKMDO.h"

class AIDLLCIBDDD;
class IGNFPJIPAJK;

#define KGMMAOEPEMJ_DNFJBNHKEBM_OFFSET UNITYSDK_OFFSET(0x179509A0)

inline static constexpr unsigned int KGMMAOEPEMJ_TypeDefinitionIndex = 79113;

class KGMMAOEPEMJ : public ::System::Object
{
public:
	static ::IGNFPJIPAJK* DNFJBNHKEBM(::IOKEPABKMDO PHHDCIKMJBO, ::AIDLLCIBDDD* HFPALBLPPOO)
	{
		return ((::IGNFPJIPAJK*(*)(::IOKEPABKMDO, ::AIDLLCIBDDD*))((::PBYTE)hIl2Cpp + KGMMAOEPEMJ_DNFJBNHKEBM_OFFSET))(PHHDCIKMJBO, HFPALBLPPOO);
	}
};
