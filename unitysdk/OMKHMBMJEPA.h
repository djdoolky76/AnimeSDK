#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define OMKHMBMJEPA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15E26080)
#define OMKHMBMJEPA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15E26390)
#define OMKHMBMJEPA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15E26150)
#define OMKHMBMJEPA__CTOR_OFFSET UNITYSDK_OFFSET(0x15E262F0)

inline static constexpr unsigned int OMKHMBMJEPA_TypeDefinitionIndex = 70902;

class OMKHMBMJEPA : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKHMBMJEPA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKHMBMJEPA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OMKHMBMJEPA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKHMBMJEPA_BNAEBGCGAEL_OFFSET))(this);
	}
};
