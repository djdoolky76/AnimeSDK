#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;

#define KMKAABDIFAO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x135D0970)
#define KMKAABDIFAO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x135D0C10)
#define KMKAABDIFAO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x135D0AB0)
#define KMKAABDIFAO__CTOR_OFFSET UNITYSDK_OFFSET(0x135D0B00)

inline static constexpr unsigned int KMKAABDIFAO_TypeDefinitionIndex = 59420;

class KMKAABDIFAO : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::NAKBMNEBOEM* PEJFADHCDOK; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKAABDIFAO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKAABDIFAO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KMKAABDIFAO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKAABDIFAO_BNAEBGCGAEL_OFFSET))(this);
	}
};
