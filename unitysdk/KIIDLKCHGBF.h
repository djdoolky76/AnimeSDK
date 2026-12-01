#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NHEGMFFOMDN;
class OFIBAGJPNKP;
namespace System::Collections { class IList; }

#define KIIDLKCHGBF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16B95830)
#define KIIDLKCHGBF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16B95D20)
#define KIIDLKCHGBF_IBBMHIKDLOG_OFFSET UNITYSDK_OFFSET(0x16B95990)
#define KIIDLKCHGBF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16B95900)
#define KIIDLKCHGBF__CTOR_OFFSET UNITYSDK_OFFSET(0x16B95CD0)

inline static constexpr unsigned int KIIDLKCHGBF_TypeDefinitionIndex = 42287;

class KIIDLKCHGBF : public ::JAIDAAPFAGC
{
public:
	::OFIBAGJPNKP* HPMHBDJDINP; // 0x18
	::NHEGMFFOMDN* KPMMMAFIKAG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIDLKCHGBF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIDLKCHGBF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KIIDLKCHGBF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIDLKCHGBF_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void IBBMHIKDLOG(::EFMNFHEMMBN& AADBGMDGJPB, ::System::Collections::IList* EFLDMFCPIEJ, ::BMEEHJMEJHI& CCKAIFOIEHD)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::System::Collections::IList*, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + KIIDLKCHGBF_IBBMHIKDLOG_OFFSET))(this, AADBGMDGJPB, EFLDMFCPIEJ, CCKAIFOIEHD);
	}
};
