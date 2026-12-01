#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;

#define HFKBMHLPFOL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17E44A90)
#define HFKBMHLPFOL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17E44D20)
#define HFKBMHLPFOL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17E44B20)
#define HFKBMHLPFOL__CTOR_OFFSET UNITYSDK_OFFSET(0x17E44CE0)

inline static constexpr unsigned int HFKBMHLPFOL_TypeDefinitionIndex = 82703;

class HFKBMHLPFOL : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKBMHLPFOL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKBMHLPFOL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HFKBMHLPFOL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKBMHLPFOL_BNAEBGCGAEL_OFFSET))(this);
	}
};
