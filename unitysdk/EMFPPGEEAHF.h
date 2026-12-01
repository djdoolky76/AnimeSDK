#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/BubbleGraphStruct.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define EMFPPGEEAHF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x156D6910)
#define EMFPPGEEAHF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x156D7050)
#define EMFPPGEEAHF_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x156D67C0)
#define EMFPPGEEAHF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x156D6B20)
#define EMFPPGEEAHF_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x156D6FC0)
#define EMFPPGEEAHF__CTOR_OFFSET UNITYSDK_OFFSET(0x156D6DF0)

inline static constexpr unsigned int EMFPPGEEAHF_TypeDefinitionIndex = 67107;

class EMFPPGEEAHF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* DPNNOMJCPHC; // 0x28
	::PALBHFKANAL_1<::System::Int32>* MBJCNHDNOCO; // 0x30
	::NAKBMNEBOEM* INHKHFKIEEO; // 0x38
	::PALBHFKANAL_1<::MoleMole::BubbleGraphStruct>* CJMAAFOELLH; // 0x40
	::PALBHFKANAL_1<::System::Int32>* PBCMJHGGBPP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMFPPGEEAHF__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + EMFPPGEEAHF_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMFPPGEEAHF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EMFPPGEEAHF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + EMFPPGEEAHF_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMFPPGEEAHF_BNAEBGCGAEL_OFFSET))(this);
	}
};
