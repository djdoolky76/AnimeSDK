#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define IPLDMLECMOO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14D7DF20)
#define IPLDMLECMOO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14D7E530)
#define IPLDMLECMOO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14D7DFF0)
#define IPLDMLECMOO__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7E490)

inline static constexpr unsigned int IPLDMLECMOO_TypeDefinitionIndex = 46237;

class IPLDMLECMOO : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLDMLECMOO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLDMLECMOO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IPLDMLECMOO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLDMLECMOO_BNAEBGCGAEL_OFFSET))(this);
	}
};
