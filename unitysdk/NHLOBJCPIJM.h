#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define NHLOBJCPIJM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x11EEE400)
#define NHLOBJCPIJM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x11EEE8C0)
#define NHLOBJCPIJM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x11EEE5B0)
#define NHLOBJCPIJM__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEE780)

inline static constexpr unsigned int NHLOBJCPIJM_TypeDefinitionIndex = 94141;

class NHLOBJCPIJM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* CJGLLMJPMCP; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLOBJCPIJM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLOBJCPIJM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NHLOBJCPIJM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLOBJCPIJM_BNAEBGCGAEL_OFFSET))(this);
	}
};
