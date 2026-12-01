#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define HCCKDJKCPAA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13CCAB40)
#define HCCKDJKCPAA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13CCAFB0)
#define HCCKDJKCPAA_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x13CCAC20)
#define HCCKDJKCPAA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13CCACD0)
#define HCCKDJKCPAA__CTOR_OFFSET UNITYSDK_OFFSET(0x13CCAEB0)

inline static constexpr unsigned int HCCKDJKCPAA_TypeDefinitionIndex = 80213;

class HCCKDJKCPAA : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::String*>* KCFPKMIGIOE; // 0x18
	::NAKBMNEBOEM* CODNAKKAIEC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCCKDJKCPAA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCCKDJKCPAA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HCCKDJKCPAA_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + HCCKDJKCPAA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCCKDJKCPAA_BNAEBGCGAEL_OFFSET))(this);
	}
};
