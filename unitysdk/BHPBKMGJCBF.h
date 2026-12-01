#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;

#define BHPBKMGJCBF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17FD27B0)
#define BHPBKMGJCBF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17FD2C70)
#define BHPBKMGJCBF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17FD28F0)
#define BHPBKMGJCBF__CTOR_OFFSET UNITYSDK_OFFSET(0x17FD2B60)

inline static constexpr unsigned int BHPBKMGJCBF_TypeDefinitionIndex = 60897;

class BHPBKMGJCBF : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::NAKBMNEBOEM* NKFIEKJBLLI; // 0x20
	::NAKBMNEBOEM* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPBKMGJCBF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPBKMGJCBF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BHPBKMGJCBF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPBKMGJCBF_BNAEBGCGAEL_OFFSET))(this);
	}
};
