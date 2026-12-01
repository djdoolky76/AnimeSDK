#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define FJOCIGNPCJC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17ED80F0)
#define FJOCIGNPCJC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17ED85C0)
#define FJOCIGNPCJC_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x17ED7FA0)
#define FJOCIGNPCJC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17ED81D0)
#define FJOCIGNPCJC_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x17ED8530)
#define FJOCIGNPCJC__CTOR_OFFSET UNITYSDK_OFFSET(0x17ED8440)

inline static constexpr unsigned int FJOCIGNPCJC_TypeDefinitionIndex = 95706;

class FJOCIGNPCJC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* GLNPJKJLADM; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* JPBNAAEAGIP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJOCIGNPCJC__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + FJOCIGNPCJC_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJOCIGNPCJC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FJOCIGNPCJC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + FJOCIGNPCJC_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJOCIGNPCJC_BNAEBGCGAEL_OFFSET))(this);
	}
};
