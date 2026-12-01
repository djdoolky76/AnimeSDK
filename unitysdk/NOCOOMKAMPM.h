#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define NOCOOMKAMPM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x107E8DC0)
#define NOCOOMKAMPM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x107E9260)
#define NOCOOMKAMPM_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x107E8E90)
#define NOCOOMKAMPM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x107E8F40)
#define NOCOOMKAMPM__CTOR_OFFSET UNITYSDK_OFFSET(0x107E9160)

inline static constexpr unsigned int NOCOOMKAMPM_TypeDefinitionIndex = 79134;

class NOCOOMKAMPM : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::String*>* ODFDLDNHHOP; // 0x18
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCOOMKAMPM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCOOMKAMPM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NOCOOMKAMPM_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + NOCOOMKAMPM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCOOMKAMPM_BNAEBGCGAEL_OFFSET))(this);
	}
};
