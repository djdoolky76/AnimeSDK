#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define PMNLBIAGLPA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14AA1160)
#define PMNLBIAGLPA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14AA1E50)
#define PMNLBIAGLPA_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x14AA0F80)
#define PMNLBIAGLPA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14AA12B0)
#define PMNLBIAGLPA_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x14AA1DC0)
#define PMNLBIAGLPA__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA1C90)

inline static constexpr unsigned int PMNLBIAGLPA_TypeDefinitionIndex = 48471;

class PMNLBIAGLPA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Single>* HACCGKFLJFP; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* EMBFBAEFPMG; // 0x30
	::PALBHFKANAL_1<::System::Single>* CJFNLLKOCLK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMNLBIAGLPA__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + PMNLBIAGLPA_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMNLBIAGLPA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PMNLBIAGLPA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + PMNLBIAGLPA_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMNLBIAGLPA_BNAEBGCGAEL_OFFSET))(this);
	}
};
