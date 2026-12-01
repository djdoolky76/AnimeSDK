#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
template <typename T> class PALBHFKANAL_1;

#define NPKBONAGMLG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18A61D70)
#define NPKBONAGMLG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18A623E0)
#define NPKBONAGMLG_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x18A61C20)
#define NPKBONAGMLG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18A61E50)
#define NPKBONAGMLG_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x18A62350)
#define NPKBONAGMLG__CTOR_OFFSET UNITYSDK_OFFSET(0x18A62260)

inline static constexpr unsigned int NPKBONAGMLG_TypeDefinitionIndex = 82316;

class NPKBONAGMLG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* CJGLLMJPMCP; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKBONAGMLG__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + NPKBONAGMLG_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKBONAGMLG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NPKBONAGMLG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + NPKBONAGMLG_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKBONAGMLG_BNAEBGCGAEL_OFFSET))(this);
	}
};
