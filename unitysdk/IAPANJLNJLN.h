#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define IAPANJLNJLN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x155E0300)
#define IAPANJLNJLN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x155E0710)
#define IAPANJLNJLN_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x155E0080)
#define IAPANJLNJLN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x155E0510)
#define IAPANJLNJLN_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x155E0720)
#define IAPANJLNJLN__CTOR_OFFSET UNITYSDK_OFFSET(0x155E0570)

inline static constexpr unsigned int IAPANJLNJLN_TypeDefinitionIndex = 42766;

class IAPANJLNJLN : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Single>* PPKFJPIGNHG; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x38
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x40
	::PALBHFKANAL_1<::System::Single>* EHNBLMLDJBA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPANJLNJLN__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IAPANJLNJLN_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPANJLNJLN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IAPANJLNJLN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPANJLNJLN_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IAPANJLNJLN_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
