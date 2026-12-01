#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;

#define ENIHHMKCAMD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19A4D940)
#define ENIHHMKCAMD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19A4DA60)
#define ENIHHMKCAMD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19A4D9D0)
#define ENIHHMKCAMD__CTOR_OFFSET UNITYSDK_OFFSET(0x19A4DA20)

inline static constexpr unsigned int ENIHHMKCAMD_TypeDefinitionIndex = 68117;

class ENIHHMKCAMD : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIHHMKCAMD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIHHMKCAMD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ENIHHMKCAMD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIHHMKCAMD_BNAEBGCGAEL_OFFSET))(this);
	}
};
