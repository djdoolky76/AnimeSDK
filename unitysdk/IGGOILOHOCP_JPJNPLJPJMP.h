#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IGGOILOHOCP_LJGBHOLBBCG;

#define IGGOILOHOCP_JPJNPLJPJMP_APHMNBLEHPD_OFFSET UNITYSDK_OFFSET(0x16599320)
#define IGGOILOHOCP_JPJNPLJPJMP__CTOR_OFFSET UNITYSDK_OFFSET(0x16599310)

inline static constexpr unsigned int IGGOILOHOCP_JPJNPLJPJMP_TypeDefinitionIndex = 76677;

class IGGOILOHOCP_JPJNPLJPJMP : public ::System::Object
{
public:
	::System::Int32 OAKOLNOMOPK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGGOILOHOCP_JPJNPLJPJMP__CTOR_OFFSET))(this);
	}

	::System::Boolean APHMNBLEHPD(::IGGOILOHOCP_LJGBHOLBBCG* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::IGGOILOHOCP_LJGBHOLBBCG*))((::PBYTE)hIl2Cpp + IGGOILOHOCP_JPJNPLJPJMP_APHMNBLEHPD_OFFSET))(this, NLIGAOIEMNM);
	}
};
