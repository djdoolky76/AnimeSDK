#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;

#define OLDOINENFFD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x192714D0)
#define OLDOINENFFD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x192715F0)
#define OLDOINENFFD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19271560)
#define OLDOINENFFD__CTOR_OFFSET UNITYSDK_OFFSET(0x192715B0)

inline static constexpr unsigned int OLDOINENFFD_TypeDefinitionIndex = 60846;

class OLDOINENFFD : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDOINENFFD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDOINENFFD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OLDOINENFFD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDOINENFFD_BNAEBGCGAEL_OFFSET))(this);
	}
};
