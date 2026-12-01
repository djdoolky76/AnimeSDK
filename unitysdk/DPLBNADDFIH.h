#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define DPLBNADDFIH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17086C40)
#define DPLBNADDFIH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17086E50)
#define DPLBNADDFIH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17086D10)
#define DPLBNADDFIH__CTOR_OFFSET UNITYSDK_OFFSET(0x17086DB0)

inline static constexpr unsigned int DPLBNADDFIH_TypeDefinitionIndex = 96052;

class DPLBNADDFIH : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLBNADDFIH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLBNADDFIH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DPLBNADDFIH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLBNADDFIH_BNAEBGCGAEL_OFFSET))(this);
	}
};
