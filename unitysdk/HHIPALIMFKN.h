#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define HHIPALIMFKN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xCFFA0C0)
#define HHIPALIMFKN__CTOR_OFFSET UNITYSDK_OFFSET(0xCFFA3C0)

inline static constexpr unsigned int HHIPALIMFKN_TypeDefinitionIndex = 39652;

class HHIPALIMFKN : public ::JAIDAAPFAGC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHIPALIMFKN__CTOR_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HHIPALIMFKN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}
};
