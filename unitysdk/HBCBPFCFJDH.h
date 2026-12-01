#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define HBCBPFCFJDH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15FE0FC0)
#define HBCBPFCFJDH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15FE1960)
#define HBCBPFCFJDH_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x15FE0E70)
#define HBCBPFCFJDH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15FE11D0)
#define HBCBPFCFJDH_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x15FE1970)
#define HBCBPFCFJDH__CTOR_OFFSET UNITYSDK_OFFSET(0x15FE1790)

inline static constexpr unsigned int HBCBPFCFJDH_TypeDefinitionIndex = 64113;

class HBCBPFCFJDH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* DDNANHDMKGJ; // 0x28
	::PALBHFKANAL_1<::System::Int32>* NAGNLMPKNNI; // 0x30
	::NAKBMNEBOEM* FEKKDKCOIDD; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* FNIBACAGCLD; // 0x40
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* EAKLOPINNLD; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBCBPFCFJDH__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + HBCBPFCFJDH_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBCBPFCFJDH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HBCBPFCFJDH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBCBPFCFJDH_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + HBCBPFCFJDH_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
