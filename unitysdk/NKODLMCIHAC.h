#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define NKODLMCIHAC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15226720)
#define NKODLMCIHAC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15226DF0)
#define NKODLMCIHAC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15226920)
#define NKODLMCIHAC__CTOR_OFFSET UNITYSDK_OFFSET(0x15226C20)

inline static constexpr unsigned int NKODLMCIHAC_TypeDefinitionIndex = 69569;

class NKODLMCIHAC : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* GALHNALPNJK; // 0x20
	::PALBHFKANAL_1<::System::Int32>* MCAGELALLML; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30
	::NAKBMNEBOEM* JOLGMMMKOEG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKODLMCIHAC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKODLMCIHAC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NKODLMCIHAC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKODLMCIHAC_BNAEBGCGAEL_OFFSET))(this);
	}
};
