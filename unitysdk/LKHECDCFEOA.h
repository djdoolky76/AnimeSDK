#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define LKHECDCFEOA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13601BD0)
#define LKHECDCFEOA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13601EA0)
#define LKHECDCFEOA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13601CA0)
#define LKHECDCFEOA__CTOR_OFFSET UNITYSDK_OFFSET(0x13601E00)

inline static constexpr unsigned int LKHECDCFEOA_TypeDefinitionIndex = 78376;

class LKHECDCFEOA : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHECDCFEOA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHECDCFEOA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LKHECDCFEOA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHECDCFEOA_BNAEBGCGAEL_OFFSET))(this);
	}
};
