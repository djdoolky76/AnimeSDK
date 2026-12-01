#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define JFNPLPMBLEB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14D980E0)
#define JFNPLPMBLEB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14D98580)
#define JFNPLPMBLEB_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x14D981B0)
#define JFNPLPMBLEB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14D98260)
#define JFNPLPMBLEB__CTOR_OFFSET UNITYSDK_OFFSET(0x14D98480)

inline static constexpr unsigned int JFNPLPMBLEB_TypeDefinitionIndex = 74990;

class JFNPLPMBLEB : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::String*>* ONFBFMIJAOA; // 0x18
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFNPLPMBLEB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFNPLPMBLEB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JFNPLPMBLEB_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + JFNPLPMBLEB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFNPLPMBLEB_BNAEBGCGAEL_OFFSET))(this);
	}
};
