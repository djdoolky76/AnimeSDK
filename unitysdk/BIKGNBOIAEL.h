#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define BIKGNBOIAEL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1833EF50)
#define BIKGNBOIAEL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1833F8E0)
#define BIKGNBOIAEL_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x1833EE00)
#define BIKGNBOIAEL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1833F100)
#define BIKGNBOIAEL_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x1833F850)
#define BIKGNBOIAEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1833F680)

inline static constexpr unsigned int BIKGNBOIAEL_TypeDefinitionIndex = 77046;

class BIKGNBOIAEL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* FBOBJNGLOJM; // 0x28
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x30
	::KLEAOGNADDK* IGBDPPAFMDO; // 0x38
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKGNBOIAEL__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + BIKGNBOIAEL_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKGNBOIAEL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BIKGNBOIAEL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + BIKGNBOIAEL_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKGNBOIAEL_BNAEBGCGAEL_OFFSET))(this);
	}
};
