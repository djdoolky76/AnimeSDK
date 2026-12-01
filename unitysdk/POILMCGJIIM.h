#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
template <typename T> class PALBHFKANAL_1;

#define POILMCGJIIM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14CB5E90)
#define POILMCGJIIM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14CB6520)
#define POILMCGJIIM_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x14CB5CB0)
#define POILMCGJIIM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14CB5FE0)
#define POILMCGJIIM_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x14CB6490)
#define POILMCGJIIM__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB6360)

inline static constexpr unsigned int POILMCGJIIM_TypeDefinitionIndex = 47442;

class POILMCGJIIM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Single>* MGAJGMDGPHL; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x30
	::PALBHFKANAL_1<::System::Single>* KAPBAFAKEBJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POILMCGJIIM__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + POILMCGJIIM_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POILMCGJIIM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + POILMCGJIIM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + POILMCGJIIM_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POILMCGJIIM_BNAEBGCGAEL_OFFSET))(this);
	}
};
