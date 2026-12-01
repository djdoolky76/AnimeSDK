#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define FFKJHGIOICP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x154ECE80)
#define FFKJHGIOICP__CTOR_OFFSET UNITYSDK_OFFSET(0x154ED400)

inline static constexpr unsigned int FFKJHGIOICP_TypeDefinitionIndex = 78173;

class FFKJHGIOICP : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKJHGIOICP__CTOR_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FFKJHGIOICP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}
};
