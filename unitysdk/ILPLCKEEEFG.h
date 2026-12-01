#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define ILPLCKEEEFG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CB416B0)
#define ILPLCKEEEFG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CB427B0)
#define ILPLCKEEEFG_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x1CB41300)
#define ILPLCKEEEFG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1CB41980)
#define ILPLCKEEEFG_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x1CB427C0)
#define ILPLCKEEEFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB42500)

inline static constexpr unsigned int ILPLCKEEEFG_TypeDefinitionIndex = 72857;

class ILPLCKEEEFG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Single>* OEOOFAAFFPA; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x30
	::PALBHFKANAL_1<::System::Single>* EICCOBNOAIJ; // 0x38
	::PALBHFKANAL_1<::System::Single>* AKDFJACIDBO; // 0x40
	::PALBHFKANAL_1<::System::Single>* EFPCOEKOGNJ; // 0x48
	::PALBHFKANAL_1<::System::Boolean>* HJJHAPCNJKE; // 0x50
	::PALBHFKANAL_1<::System::Single>* MJOFNBLOFBF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILPLCKEEEFG__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + ILPLCKEEEFG_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILPLCKEEEFG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ILPLCKEEEFG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILPLCKEEEFG_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + ILPLCKEEEFG_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
