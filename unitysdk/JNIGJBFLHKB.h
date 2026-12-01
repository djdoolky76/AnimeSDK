#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define JNIGJBFLHKB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19EEAFC0)
#define JNIGJBFLHKB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19EEB260)
#define JNIGJBFLHKB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19EEB090)
#define JNIGJBFLHKB__CTOR_OFFSET UNITYSDK_OFFSET(0x19EEB1C0)

inline static constexpr unsigned int JNIGJBFLHKB_TypeDefinitionIndex = 44457;

class JNIGJBFLHKB : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIGJBFLHKB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIGJBFLHKB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JNIGJBFLHKB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIGJBFLHKB_BNAEBGCGAEL_OFFSET))(this);
	}
};
