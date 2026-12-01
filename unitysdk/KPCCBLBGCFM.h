#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KPCCBLBGCFM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13F18590)
#define KPCCBLBGCFM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13F19250)
#define KPCCBLBGCFM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13F18790)
#define KPCCBLBGCFM_OOFEEMHPJIN_OFFSET UNITYSDK_OFFSET(0x13F19080)
#define KPCCBLBGCFM__CTOR_OFFSET UNITYSDK_OFFSET(0x13F190D0)

inline static constexpr unsigned int KPCCBLBGCFM_TypeDefinitionIndex = 63961;

class KPCCBLBGCFM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* BIMHFFJEMLA; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::System::String*>* PGHHIJOAOOA; // 0x30
	::PALBHFKANAL_1<::System::String*>* MEAFGOEHCKP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCCBLBGCFM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCCBLBGCFM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KPCCBLBGCFM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::String* OOFEEMHPJIN(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::String*(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KPCCBLBGCFM_OOFEEMHPJIN_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCCBLBGCFM_BNAEBGCGAEL_OFFSET))(this);
	}
};
