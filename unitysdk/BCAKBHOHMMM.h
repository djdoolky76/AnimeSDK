#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
template <typename T> class PALBHFKANAL_1;

#define BCAKBHOHMMM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x151A77C0)
#define BCAKBHOHMMM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x151A7DB0)
#define BCAKBHOHMMM_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x151A7670)
#define BCAKBHOHMMM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x151A78A0)
#define BCAKBHOHMMM_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x151A7D20)
#define BCAKBHOHMMM__CTOR_OFFSET UNITYSDK_OFFSET(0x151A7C30)

inline static constexpr unsigned int BCAKBHOHMMM_TypeDefinitionIndex = 92957;

class BCAKBHOHMMM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAKBHOHMMM__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + BCAKBHOHMMM_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAKBHOHMMM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BCAKBHOHMMM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + BCAKBHOHMMM_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAKBHOHMMM_BNAEBGCGAEL_OFFSET))(this);
	}
};
