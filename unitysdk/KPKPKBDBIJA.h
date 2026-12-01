#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define KPKPKBDBIJA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19753110)
#define KPKPKBDBIJA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19753710)
#define KPKPKBDBIJA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19753310)
#define KPKPKBDBIJA__CTOR_OFFSET UNITYSDK_OFFSET(0x19753500)

inline static constexpr unsigned int KPKPKBDBIJA_TypeDefinitionIndex = 45301;

class KPKPKBDBIJA : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* PEJFADHCDOK; // 0x28
	::KLEAOGNADDK* BHPHPDDNJJK; // 0x30
	::PALBHFKANAL_1<::System::Int32>* ABKNLNFJHJG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKPKBDBIJA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKPKBDBIJA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KPKPKBDBIJA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKPKBDBIJA_BNAEBGCGAEL_OFFSET))(this);
	}
};
