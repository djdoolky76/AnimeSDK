#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;

#define IPADHDBGCMP_AEHLHDABACF_NKAJHJDGCME_OFFSET UNITYSDK_OFFSET(0x16244C30)
#define IPADHDBGCMP_AEHLHDABACF__CTOR_OFFSET UNITYSDK_OFFSET(0x16244C20)

inline static constexpr unsigned int IPADHDBGCMP_AEHLHDABACF_TypeDefinitionIndex = 40430;

class IPADHDBGCMP_AEHLHDABACF : public ::System::Object
{
public:
	::System::Int32 CPHJOACCOKO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPADHDBGCMP_AEHLHDABACF__CTOR_OFFSET))(this);
	}

	::System::Boolean NKAJHJDGCME(::LLCDNGJDBDO* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + IPADHDBGCMP_AEHLHDABACF_NKAJHJDGCME_OFFSET))(this, CLNKAKKJGIA);
	}
};
