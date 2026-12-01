#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;

#define DBFOEPLELOC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16F766D0)
#define DBFOEPLELOC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16F76880)
#define DBFOEPLELOC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16F76760)
#define DBFOEPLELOC__CTOR_OFFSET UNITYSDK_OFFSET(0x16F767C0)

inline static constexpr unsigned int DBFOEPLELOC_TypeDefinitionIndex = 57343;

class DBFOEPLELOC : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBFOEPLELOC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBFOEPLELOC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DBFOEPLELOC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBFOEPLELOC_BNAEBGCGAEL_OFFSET))(this);
	}
};
