#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;

#define MOOLOKOJHOO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x144EB9F0)
#define MOOLOKOJHOO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x144EBF10)
#define MOOLOKOJHOO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x144EBB30)
#define MOOLOKOJHOO__CTOR_OFFSET UNITYSDK_OFFSET(0x144EBE00)

inline static constexpr unsigned int MOOLOKOJHOO_TypeDefinitionIndex = 76124;

class MOOLOKOJHOO : public ::JAIDAAPFAGC
{
public:
	::NAKBMNEBOEM* KHCNMNEIIOI; // 0x18
	::NAKBMNEBOEM* DCONGHBEPLI; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOOLOKOJHOO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOOLOKOJHOO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MOOLOKOJHOO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOOLOKOJHOO_BNAEBGCGAEL_OFFSET))(this);
	}
};
