#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define IKBFCFMAIFJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x169AE4A0)
#define IKBFCFMAIFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x169AE990)

inline static constexpr unsigned int IKBFCFMAIFJ_TypeDefinitionIndex = 64756;

class IKBFCFMAIFJ : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBFCFMAIFJ__CTOR_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IKBFCFMAIFJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}
};
