#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BBMAJFEONFD_BBGKIHGKLEI_OFFSET UNITYSDK_OFFSET(0x16A454F0)
#define BBMAJFEONFD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16A453A0)
#define BBMAJFEONFD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16A462E0)
#define BBMAJFEONFD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16A45470)
#define BBMAJFEONFD__CTOR_OFFSET UNITYSDK_OFFSET(0x16A461F0)

inline static constexpr unsigned int BBMAJFEONFD_TypeDefinitionIndex = 64027;

class BBMAJFEONFD : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBMAJFEONFD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBMAJFEONFD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BBMAJFEONFD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBMAJFEONFD_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean BBGKIHGKLEI(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BBMAJFEONFD_BBGKIHGKLEI_OFFSET))(this, AADBGMDGJPB);
	}
};
