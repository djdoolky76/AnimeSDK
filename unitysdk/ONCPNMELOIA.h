#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;

#define ONCPNMELOIA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15909690)
#define ONCPNMELOIA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15909940)
#define ONCPNMELOIA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15909760)
#define ONCPNMELOIA__CTOR_OFFSET UNITYSDK_OFFSET(0x159098A0)

inline static constexpr unsigned int ONCPNMELOIA_TypeDefinitionIndex = 75152;

class ONCPNMELOIA : public ::JAIDAAPFAGC
{
public:
	::NAKBMNEBOEM* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCPNMELOIA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCPNMELOIA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ONCPNMELOIA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCPNMELOIA_BNAEBGCGAEL_OFFSET))(this);
	}
};
