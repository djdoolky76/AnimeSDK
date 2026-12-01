#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
template <typename T> class PALBHFKANAL_1;

#define HPJBJGMPNEG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x173FBCD0)
#define HPJBJGMPNEG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x173FC500)
#define HPJBJGMPNEG_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x173FBED0)
#define HPJBJGMPNEG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x173FC160)
#define HPJBJGMPNEG__CTOR_OFFSET UNITYSDK_OFFSET(0x173FC340)

inline static constexpr unsigned int HPJBJGMPNEG_TypeDefinitionIndex = 50633;

class HPJBJGMPNEG : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::Int32>* NCBFAPFPINN; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x20
	::PALBHFKANAL_1<::System::Int32>* NCGHKJNANNL; // 0x28
	::PALBHFKANAL_1<::System::Int32>* ILHONODEILJ; // 0x30
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJBJGMPNEG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJBJGMPNEG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HPJBJGMPNEG_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + HPJBJGMPNEG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJBJGMPNEG_BNAEBGCGAEL_OFFSET))(this);
	}
};
