#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define NPJMDHCFFKE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x108CD900)
#define NPJMDHCFFKE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x108CDF40)
#define NPJMDHCFFKE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x108CDB00)
#define NPJMDHCFFKE__CTOR_OFFSET UNITYSDK_OFFSET(0x108CDDC0)

inline static constexpr unsigned int NPJMDHCFFKE_TypeDefinitionIndex = 56287;

class NPJMDHCFFKE : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28
	::PALBHFKANAL_1<::System::Single>* DCLGDBGANBN; // 0x30
	::PALBHFKANAL_1<::System::String*>* HOEEBNMLGKO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJMDHCFFKE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJMDHCFFKE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NPJMDHCFFKE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJMDHCFFKE_BNAEBGCGAEL_OFFSET))(this);
	}
};
