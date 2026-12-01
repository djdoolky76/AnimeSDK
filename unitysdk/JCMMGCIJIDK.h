#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define JCMMGCIJIDK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1562B8F0)
#define JCMMGCIJIDK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1562BCD0)
#define JCMMGCIJIDK_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1562B9D0)
#define JCMMGCIJIDK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1562BA80)
#define JCMMGCIJIDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1562BBD0)

inline static constexpr unsigned int JCMMGCIJIDK_TypeDefinitionIndex = 87695;

class JCMMGCIJIDK : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::String*>* NAEMOONJCKC; // 0x18
	::NAKBMNEBOEM* FBGHFKOFOGJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMMGCIJIDK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMMGCIJIDK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JCMMGCIJIDK_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + JCMMGCIJIDK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMMGCIJIDK_BNAEBGCGAEL_OFFSET))(this);
	}
};
