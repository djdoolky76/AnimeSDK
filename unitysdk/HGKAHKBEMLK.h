#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define HGKAHKBEMLK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A3F6D50)
#define HGKAHKBEMLK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A3F7130)
#define HGKAHKBEMLK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A3F6E90)
#define HGKAHKBEMLK__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3F7030)

inline static constexpr unsigned int HGKAHKBEMLK_TypeDefinitionIndex = 54904;

class HGKAHKBEMLK : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* JOIJBEHMJAD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKAHKBEMLK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKAHKBEMLK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HGKAHKBEMLK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKAHKBEMLK_BNAEBGCGAEL_OFFSET))(this);
	}
};
