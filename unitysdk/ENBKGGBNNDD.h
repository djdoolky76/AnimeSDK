#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define ENBKGGBNNDD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16D58DB0)
#define ENBKGGBNNDD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16D58F80)
#define ENBKGGBNNDD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16D58E80)
#define ENBKGGBNNDD__CTOR_OFFSET UNITYSDK_OFFSET(0x16D58EE0)

inline static constexpr unsigned int ENBKGGBNNDD_TypeDefinitionIndex = 69932;

class ENBKGGBNNDD : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBKGGBNNDD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBKGGBNNDD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ENBKGGBNNDD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBKGGBNNDD_BNAEBGCGAEL_OFFSET))(this);
	}
};
