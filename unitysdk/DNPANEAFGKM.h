#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DNPANEAFGKM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15BD3DD0)
#define DNPANEAFGKM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15BD41B0)
#define DNPANEAFGKM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15BD3F10)
#define DNPANEAFGKM__CTOR_OFFSET UNITYSDK_OFFSET(0x15BD4090)

inline static constexpr unsigned int DNPANEAFGKM_TypeDefinitionIndex = 84161;

class DNPANEAFGKM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* HAIIHPCMOAB; // 0x18
	::PALBHFKANAL_1<::System::Single>* CDGNKKFMLMJ; // 0x20
	::KELKHOPINGK_1<::System::Single>* KPMMMAFIKAG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNPANEAFGKM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNPANEAFGKM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DNPANEAFGKM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNPANEAFGKM_BNAEBGCGAEL_OFFSET))(this);
	}
};
