#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define IILHDKCEELK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x169A7450)
#define IILHDKCEELK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x169A7810)
#define IILHDKCEELK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x169A7590)
#define IILHDKCEELK__CTOR_OFFSET UNITYSDK_OFFSET(0x169A7710)

inline static constexpr unsigned int IILHDKCEELK_TypeDefinitionIndex = 83013;

class IILHDKCEELK : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* GOCNHNPHCGJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILHDKCEELK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILHDKCEELK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IILHDKCEELK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILHDKCEELK_BNAEBGCGAEL_OFFSET))(this);
	}
};
