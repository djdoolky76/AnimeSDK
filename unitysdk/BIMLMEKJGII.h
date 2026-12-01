#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;

#define BIMLMEKJGII_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17FD73F0)
#define BIMLMEKJGII_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17FD7890)
#define BIMLMEKJGII_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17FD74C0)
#define BIMLMEKJGII__CTOR_OFFSET UNITYSDK_OFFSET(0x17FD77F0)

inline static constexpr unsigned int BIMLMEKJGII_TypeDefinitionIndex = 76461;

class BIMLMEKJGII : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::NAKBMNEBOEM* CODNAKKAIEC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMLMEKJGII__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMLMEKJGII_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BIMLMEKJGII_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMLMEKJGII_BNAEBGCGAEL_OFFSET))(this);
	}
};
