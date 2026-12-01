#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define BKDNAGIFAPP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x181A2CC0)
#define BKDNAGIFAPP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x181A2F00)
#define BKDNAGIFAPP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x181A2D90)
#define BKDNAGIFAPP__CTOR_OFFSET UNITYSDK_OFFSET(0x181A2E60)

inline static constexpr unsigned int BKDNAGIFAPP_TypeDefinitionIndex = 48141;

class BKDNAGIFAPP : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKDNAGIFAPP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKDNAGIFAPP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BKDNAGIFAPP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKDNAGIFAPP_BNAEBGCGAEL_OFFSET))(this);
	}
};
