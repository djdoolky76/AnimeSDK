#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define BFJMIDNAKFN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16A6C860)
#define BFJMIDNAKFN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16A6D080)
#define BFJMIDNAKFN_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x16A6C710)
#define BFJMIDNAKFN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16A6CA60)
#define BFJMIDNAKFN_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x16A6CFF0)
#define BFJMIDNAKFN__CTOR_OFFSET UNITYSDK_OFFSET(0x16A6CE70)

inline static constexpr unsigned int BFJMIDNAKFN_TypeDefinitionIndex = 56480;

class BFJMIDNAKFN : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* CBLKJANHABB; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::System::Int32>* AILOILIMDGA; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* JELHCNDBOCP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJMIDNAKFN__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + BFJMIDNAKFN_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJMIDNAKFN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BFJMIDNAKFN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + BFJMIDNAKFN_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJMIDNAKFN_BNAEBGCGAEL_OFFSET))(this);
	}
};
