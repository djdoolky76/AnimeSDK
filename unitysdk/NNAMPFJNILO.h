#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define NNAMPFJNILO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xF08CA00)
#define NNAMPFJNILO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xF08CDF0)
#define NNAMPFJNILO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xF08CAD0)
#define NNAMPFJNILO__CTOR_OFFSET UNITYSDK_OFFSET(0xF08CD50)

inline static constexpr unsigned int NNAMPFJNILO_TypeDefinitionIndex = 58187;

class NNAMPFJNILO : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNAMPFJNILO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNAMPFJNILO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NNAMPFJNILO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNAMPFJNILO_BNAEBGCGAEL_OFFSET))(this);
	}
};
