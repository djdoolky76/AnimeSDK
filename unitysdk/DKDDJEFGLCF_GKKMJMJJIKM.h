#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MEHHNMCMPAB;
namespace System { class String; }

#define DKDDJEFGLCF_GKKMJMJJIKM_KELJEPNKOKF_OFFSET UNITYSDK_OFFSET(0x12EE9600)
#define DKDDJEFGLCF_GKKMJMJJIKM__CTOR_OFFSET UNITYSDK_OFFSET(0x12EE95F0)

inline static constexpr unsigned int DKDDJEFGLCF_GKKMJMJJIKM_TypeDefinitionIndex = 39958;

class DKDDJEFGLCF_GKKMJMJJIKM : public ::System::Object
{
public:
	::System::String* NEMKIJAJPDC; // 0x10
	::System::Int32 HNKPIJBBEMN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDDJEFGLCF_GKKMJMJJIKM__CTOR_OFFSET))(this);
	}

	::System::Boolean KELJEPNKOKF(::MEHHNMCMPAB* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MEHHNMCMPAB*))((::PBYTE)hIl2Cpp + DKDDJEFGLCF_GKKMJMJJIKM_KELJEPNKOKF_OFFSET))(this, NLIGAOIEMNM);
	}
};
