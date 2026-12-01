#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define KNIAFHHAMBP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A6FB0A0)
#define KNIAFHHAMBP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A6FB570)
#define KNIAFHHAMBP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A6FB250)
#define KNIAFHHAMBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6FB430)

inline static constexpr unsigned int KNIAFHHAMBP_TypeDefinitionIndex = 54021;

class KNIAFHHAMBP : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* CJGLLMJPMCP; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIAFHHAMBP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIAFHHAMBP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KNIAFHHAMBP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIAFHHAMBP_BNAEBGCGAEL_OFFSET))(this);
	}
};
