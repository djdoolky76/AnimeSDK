#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define FGBPNGPEPCF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1602EBF0)
#define FGBPNGPEPCF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1602F140)
#define FGBPNGPEPCF_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1602ED30)
#define FGBPNGPEPCF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1602EDE0)
#define FGBPNGPEPCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1602EFF0)

inline static constexpr unsigned int FGBPNGPEPCF_TypeDefinitionIndex = 61228;

class FGBPNGPEPCF : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::String*>* IOLOFDDCNMB; // 0x18
	::KELKHOPINGK_1<::System::String*>* AHIFOPHABHM; // 0x20
	::NAKBMNEBOEM* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBPNGPEPCF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBPNGPEPCF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FGBPNGPEPCF_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + FGBPNGPEPCF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBPNGPEPCF_BNAEBGCGAEL_OFFSET))(this);
	}
};
