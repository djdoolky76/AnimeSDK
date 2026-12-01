#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define NAFEGCJIGHI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x193BEA00)
#define NAFEGCJIGHI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x193BEDD0)
#define NAFEGCJIGHI_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x193BEAE0)
#define NAFEGCJIGHI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x193BEB90)
#define NAFEGCJIGHI__CTOR_OFFSET UNITYSDK_OFFSET(0x193BECD0)

inline static constexpr unsigned int NAFEGCJIGHI_TypeDefinitionIndex = 49128;

class NAFEGCJIGHI : public ::IKNJHLIMDIE
{
public:
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x18
	::KELKHOPINGK_1<::System::String*>* JBBDNAEAOPJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFEGCJIGHI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFEGCJIGHI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NAFEGCJIGHI_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + NAFEGCJIGHI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFEGCJIGHI_BNAEBGCGAEL_OFFSET))(this);
	}
};
