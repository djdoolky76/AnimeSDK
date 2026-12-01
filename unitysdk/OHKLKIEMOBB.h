#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define OHKLKIEMOBB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x143DD670)
#define OHKLKIEMOBB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x143DE260)
#define OHKLKIEMOBB_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x143DD520)
#define OHKLKIEMOBB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x143DD8D0)
#define OHKLKIEMOBB_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x143DE1D0)
#define OHKLKIEMOBB__CTOR_OFFSET UNITYSDK_OFFSET(0x143DDF90)

inline static constexpr unsigned int OHKLKIEMOBB_TypeDefinitionIndex = 76967;

class OHKLKIEMOBB : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x20
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* IFBEKOGGEGG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKLKIEMOBB__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + OHKLKIEMOBB_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKLKIEMOBB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OHKLKIEMOBB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + OHKLKIEMOBB_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKLKIEMOBB_BNAEBGCGAEL_OFFSET))(this);
	}
};
