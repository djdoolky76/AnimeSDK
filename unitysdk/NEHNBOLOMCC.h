#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBMAOFNCMDH.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define NEHNBOLOMCC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12A0F7B0)
#define NEHNBOLOMCC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12A0FA30)
#define NEHNBOLOMCC_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x12A0F660)
#define NEHNBOLOMCC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12A0F890)
#define NEHNBOLOMCC_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x12A0FA40)
#define NEHNBOLOMCC__CTOR_OFFSET UNITYSDK_OFFSET(0x12A0F940)

inline static constexpr unsigned int NEHNBOLOMCC_TypeDefinitionIndex = 79966;

class NEHNBOLOMCC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* CJGPFENNNGA; // 0x28
	::KELKHOPINGK_1<::HBMAOFNCMDH>* LGCDKAHJPFG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHNBOLOMCC__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + NEHNBOLOMCC_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHNBOLOMCC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NEHNBOLOMCC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHNBOLOMCC_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + NEHNBOLOMCC_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
