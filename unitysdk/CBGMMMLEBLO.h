#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define CBGMMMLEBLO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18487300)
#define CBGMMMLEBLO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18487660)
#define CBGMMMLEBLO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18487440)
#define CBGMMMLEBLO__CTOR_OFFSET UNITYSDK_OFFSET(0x18487540)

inline static constexpr unsigned int CBGMMMLEBLO_TypeDefinitionIndex = 89265;

class CBGMMMLEBLO : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* KPMMMAFIKAG; // 0x18
	::PALBHFKANAL_1<::System::Int32>* JPLGEKAKIPO; // 0x20
	::PALBHFKANAL_1<::System::Int32>* NDBPNKLPOFP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBGMMMLEBLO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBGMMMLEBLO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CBGMMMLEBLO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBGMMMLEBLO_BNAEBGCGAEL_OFFSET))(this);
	}
};
