#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONHADKOONMF.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
class MCIFKNCBKEI;

#define HLGFFAGCDLM_IDEJDNKBPNJ_HNJNOKIMNIA_OFFSET UNITYSDK_OFFSET(0x16975CF0)
#define HLGFFAGCDLM_IDEJDNKBPNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16975CE0)

inline static constexpr unsigned int HLGFFAGCDLM_IDEJDNKBPNJ_TypeDefinitionIndex = 40435;

class HLGFFAGCDLM_IDEJDNKBPNJ : public ::System::Object
{
public:
	::ONHADKOONMF JBMKBDDBOCL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGFFAGCDLM_IDEJDNKBPNJ__CTOR_OFFSET))(this);
	}

	::LLCDNGJDBDO* HNJNOKIMNIA(::MCIFKNCBKEI* NLIGAOIEMNM)
	{
		return ((::LLCDNGJDBDO*(*)(::PVOID, ::MCIFKNCBKEI*))((::PBYTE)hIl2Cpp + HLGFFAGCDLM_IDEJDNKBPNJ_HNJNOKIMNIA_OFFSET))(this, NLIGAOIEMNM);
	}
};
