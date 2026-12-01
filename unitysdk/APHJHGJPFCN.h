#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define APHJHGJPFCN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15B20F70)
#define APHJHGJPFCN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15B21380)
#define APHJHGJPFCN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15B21040)
#define APHJHGJPFCN__CTOR_OFFSET UNITYSDK_OFFSET(0x15B212E0)

inline static constexpr unsigned int APHJHGJPFCN_TypeDefinitionIndex = 79513;

class APHJHGJPFCN : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APHJHGJPFCN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APHJHGJPFCN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + APHJHGJPFCN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APHJHGJPFCN_BNAEBGCGAEL_OFFSET))(this);
	}
};
