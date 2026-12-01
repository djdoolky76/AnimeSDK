#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define AJJIAHJDIOK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x137080C0)
#define AJJIAHJDIOK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x137082D0)
#define AJJIAHJDIOK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13708190)
#define AJJIAHJDIOK__CTOR_OFFSET UNITYSDK_OFFSET(0x13708230)

inline static constexpr unsigned int AJJIAHJDIOK_TypeDefinitionIndex = 83389;

class AJJIAHJDIOK : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJJIAHJDIOK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJJIAHJDIOK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AJJIAHJDIOK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJJIAHJDIOK_BNAEBGCGAEL_OFFSET))(this);
	}
};
