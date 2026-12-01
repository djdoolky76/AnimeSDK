#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NNPCNKGBICP.h"

#define AIPKFIPFJNJ_HBKGMGBHLGP_KMELFMMJGIB_OFFSET UNITYSDK_OFFSET(0x14B24A60)
#define AIPKFIPFJNJ_HBKGMGBHLGP__CTOR_OFFSET UNITYSDK_OFFSET(0x14B24A50)

inline static constexpr unsigned int AIPKFIPFJNJ_HBKGMGBHLGP_TypeDefinitionIndex = 83034;

class AIPKFIPFJNJ_HBKGMGBHLGP : public ::System::Object
{
public:
	::System::Single LHPBAGCFALE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPKFIPFJNJ_HBKGMGBHLGP__CTOR_OFFSET))(this);
	}

	::System::Boolean KMELFMMJGIB(::NNPCNKGBICP NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::NNPCNKGBICP))((::PBYTE)hIl2Cpp + AIPKFIPFJNJ_HBKGMGBHLGP_KMELFMMJGIB_OFFSET))(this, NLIGAOIEMNM);
	}
};
