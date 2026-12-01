#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define FHBLJNKFAIG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x138696C0)
#define FHBLJNKFAIG__CTOR_OFFSET UNITYSDK_OFFSET(0x138698B0)

inline static constexpr unsigned int FHBLJNKFAIG_TypeDefinitionIndex = 86937;

class FHBLJNKFAIG : public ::JAIDAAPFAGC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHBLJNKFAIG__CTOR_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FHBLJNKFAIG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}
};
