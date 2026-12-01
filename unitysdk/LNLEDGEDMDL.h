#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class AHNJBNDLOOC;
class IFLIGANEDIK;

#define LNLEDGEDMDL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13F5E410)
#define LNLEDGEDMDL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13F5E7E0)
#define LNLEDGEDMDL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13F5E4E0)
#define LNLEDGEDMDL__CTOR_OFFSET UNITYSDK_OFFSET(0x13F5E790)

inline static constexpr unsigned int LNLEDGEDMDL_TypeDefinitionIndex = 57061;

class LNLEDGEDMDL : public ::JAIDAAPFAGC
{
public:
	::IFLIGANEDIK* HPMHBDJDINP; // 0x18
	::AHNJBNDLOOC* OPOFDMMLMAN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNLEDGEDMDL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNLEDGEDMDL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LNLEDGEDMDL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNLEDGEDMDL_BNAEBGCGAEL_OFFSET))(this);
	}
};
