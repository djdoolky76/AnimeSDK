#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define FHLHCCBMGGO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1775F4F0)
#define FHLHCCBMGGO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1775FAB0)
#define FHLHCCBMGGO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1775F6F0)
#define FHLHCCBMGGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1775F8A0)

inline static constexpr unsigned int FHLHCCBMGGO_TypeDefinitionIndex = 62092;

class FHLHCCBMGGO : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* KLHALJJELBA; // 0x18
	::PALBHFKANAL_1<::System::Int32>* CFBNFNNOHEF; // 0x20
	::KLEAOGNADDK* CNNILOFJHEA; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::KLEAOGNADDK* GCFGLILCMJG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLHCCBMGGO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLHCCBMGGO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FHLHCCBMGGO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLHCCBMGGO_BNAEBGCGAEL_OFFSET))(this);
	}
};
