#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define ANDNMJDDBNH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1D138C50)
#define ANDNMJDDBNH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1D138F00)
#define ANDNMJDDBNH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1D138D20)
#define ANDNMJDDBNH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D138E60)

inline static constexpr unsigned int ANDNMJDDBNH_TypeDefinitionIndex = 67624;

class ANDNMJDDBNH : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANDNMJDDBNH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANDNMJDDBNH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ANDNMJDDBNH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANDNMJDDBNH_BNAEBGCGAEL_OFFSET))(this);
	}
};
