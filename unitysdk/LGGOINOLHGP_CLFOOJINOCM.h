#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IGGOILOHOCP_BACKCCCHJJI;

#define LGGOINOLHGP_CLFOOJINOCM_CNEIMLLEAID_OFFSET UNITYSDK_OFFSET(0x15A053E0)
#define LGGOINOLHGP_CLFOOJINOCM__CTOR_OFFSET UNITYSDK_OFFSET(0x15A053D0)

inline static constexpr unsigned int LGGOINOLHGP_CLFOOJINOCM_TypeDefinitionIndex = 60635;

class LGGOINOLHGP_CLFOOJINOCM : public ::System::Object
{
public:
	::System::Int32 GODHFIMCLHI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOINOLHGP_CLFOOJINOCM__CTOR_OFFSET))(this);
	}

	::System::Boolean CNEIMLLEAID(::IGGOILOHOCP_BACKCCCHJJI* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::IGGOILOHOCP_BACKCCCHJJI*))((::PBYTE)hIl2Cpp + LGGOINOLHGP_CLFOOJINOCM_CNEIMLLEAID_OFFSET))(this, NLIGAOIEMNM);
	}
};
