#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define PMCMONMGMCK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14CABEA0)
#define PMCMONMGMCK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14CAC5B0)
#define PMCMONMGMCK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14CAC050)
#define PMCMONMGMCK__CTOR_OFFSET UNITYSDK_OFFSET(0x14CAC420)

inline static constexpr unsigned int PMCMONMGMCK_TypeDefinitionIndex = 53748;

class PMCMONMGMCK : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::NAKBMNEBOEM* JKPDNGBDLHP; // 0x28
	::PALBHFKANAL_1<::System::Int32>* GIJEONECAHA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMCMONMGMCK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMCMONMGMCK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PMCMONMGMCK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMCMONMGMCK_BNAEBGCGAEL_OFFSET))(this);
	}
};
