#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define HOANKIPMNLF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18A11DF0)
#define HOANKIPMNLF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18A12270)
#define HOANKIPMNLF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18A11FA0)
#define HOANKIPMNLF__CTOR_OFFSET UNITYSDK_OFFSET(0x18A12130)

inline static constexpr unsigned int HOANKIPMNLF_TypeDefinitionIndex = 60842;

class HOANKIPMNLF : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* MPLOJLHIKGA; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* HOLPAPLJHMA; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOANKIPMNLF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOANKIPMNLF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HOANKIPMNLF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOANKIPMNLF_BNAEBGCGAEL_OFFSET))(this);
	}
};
