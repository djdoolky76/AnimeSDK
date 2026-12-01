#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define KDAALJEFPME_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14AC4590)
#define KDAALJEFPME_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14AC4950)
#define KDAALJEFPME_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14AC46D0)
#define KDAALJEFPME__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC4850)

inline static constexpr unsigned int KDAALJEFPME_TypeDefinitionIndex = 65579;

class KDAALJEFPME : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* DHIPJBAMLGD; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAALJEFPME__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAALJEFPME_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KDAALJEFPME_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAALJEFPME_BNAEBGCGAEL_OFFSET))(this);
	}
};
