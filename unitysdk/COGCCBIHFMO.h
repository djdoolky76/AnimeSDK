#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define COGCCBIHFMO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18F79640)
#define COGCCBIHFMO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18F79AB0)
#define COGCCBIHFMO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18F79780)
#define COGCCBIHFMO__CTOR_OFFSET UNITYSDK_OFFSET(0x18F799A0)

inline static constexpr unsigned int COGCCBIHFMO_TypeDefinitionIndex = 56979;

class COGCCBIHFMO : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* DCGOHCBACGA; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COGCCBIHFMO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COGCCBIHFMO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + COGCCBIHFMO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COGCCBIHFMO_BNAEBGCGAEL_OFFSET))(this);
	}
};
