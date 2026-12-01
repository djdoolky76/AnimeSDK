#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
template <typename T> class PALBHFKANAL_1;

#define DKECJDNBOJL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1964CB50)
#define DKECJDNBOJL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1964CF10)
#define DKECJDNBOJL_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x1964CA00)
#define DKECJDNBOJL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1964CC30)
#define DKECJDNBOJL_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x1964CE80)
#define DKECJDNBOJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1964CD90)

inline static constexpr unsigned int DKECJDNBOJL_TypeDefinitionIndex = 66296;

class DKECJDNBOJL : public ::IKCFHPCIPMH
{
public:
	// static const ::System::String* GNEHFOKAABH; // 0x0
	::PALBHFKANAL_1<::System::Single>* HMFMFAIAEJL; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* ICOHNNMCABP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKECJDNBOJL__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + DKECJDNBOJL_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKECJDNBOJL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DKECJDNBOJL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + DKECJDNBOJL_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKECJDNBOJL_BNAEBGCGAEL_OFFSET))(this);
	}
};
