#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;

#define LHBEGMAONBE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1653B230)
#define LHBEGMAONBE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1653B590)
#define LHBEGMAONBE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1653B2C0)
#define LHBEGMAONBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1653B550)

inline static constexpr unsigned int LHBEGMAONBE_TypeDefinitionIndex = 70234;

class LHBEGMAONBE : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBEGMAONBE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBEGMAONBE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LHBEGMAONBE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBEGMAONBE_BNAEBGCGAEL_OFFSET))(this);
	}
};
