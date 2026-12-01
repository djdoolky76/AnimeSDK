#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONHADKOONMF.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
class MCIFKNCBKEI;

#define HLGFFAGCDLM_AIFAHNNPEJE_PMKLNKCNKLJ_OFFSET UNITYSDK_OFFSET(0x16975B60)
#define HLGFFAGCDLM_AIFAHNNPEJE__CTOR_OFFSET UNITYSDK_OFFSET(0x16975B50)

inline static constexpr unsigned int HLGFFAGCDLM_AIFAHNNPEJE_TypeDefinitionIndex = 40441;

class HLGFFAGCDLM_AIFAHNNPEJE : public ::System::Object
{
public:
	::ONHADKOONMF JBMKBDDBOCL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGFFAGCDLM_AIFAHNNPEJE__CTOR_OFFSET))(this);
	}

	::LLCDNGJDBDO* PMKLNKCNKLJ(::MCIFKNCBKEI* NLIGAOIEMNM)
	{
		return ((::LLCDNGJDBDO*(*)(::PVOID, ::MCIFKNCBKEI*))((::PBYTE)hIl2Cpp + HLGFFAGCDLM_AIFAHNNPEJE_PMKLNKCNKLJ_OFFSET))(this, NLIGAOIEMNM);
	}
};
