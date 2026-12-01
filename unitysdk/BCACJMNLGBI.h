#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BCACJMNLGBI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CEA9E80)
#define BCACJMNLGBI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CEAA3C0)
#define BCACJMNLGBI_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1CEA9F50)
#define BCACJMNLGBI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1CEAA000)
#define BCACJMNLGBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEAA2C0)

inline static constexpr unsigned int BCACJMNLGBI_TypeDefinitionIndex = 63825;

class BCACJMNLGBI : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::String*>* CCLICBBIGND; // 0x18
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCACJMNLGBI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCACJMNLGBI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BCACJMNLGBI_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + BCACJMNLGBI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCACJMNLGBI_BNAEBGCGAEL_OFFSET))(this);
	}
};
