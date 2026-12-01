#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define IMEEBMJDNKN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1623A580)
#define IMEEBMJDNKN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1623AA60)
#define IMEEBMJDNKN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1623A730)
#define IMEEBMJDNKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1623A920)

inline static constexpr unsigned int IMEEBMJDNKN_TypeDefinitionIndex = 70130;

class IMEEBMJDNKN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* NCHFFKMICFI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEEBMJDNKN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEEBMJDNKN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IMEEBMJDNKN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEEBMJDNKN_BNAEBGCGAEL_OFFSET))(this);
	}
};
