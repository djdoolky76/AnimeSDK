#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define NHCBLBMBNME_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1355D050)
#define NHCBLBMBNME_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1355D390)
#define NHCBLBMBNME_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1355D120)
#define NHCBLBMBNME_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1355D1D0)
#define NHCBLBMBNME__CTOR_OFFSET UNITYSDK_OFFSET(0x1355D290)

inline static constexpr unsigned int NHCBLBMBNME_TypeDefinitionIndex = 66277;

class NHCBLBMBNME : public ::IKNJHLIMDIE
{
public:
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::String*>* GNCNDKDLKLD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCBLBMBNME__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCBLBMBNME_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NHCBLBMBNME_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + NHCBLBMBNME_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCBLBMBNME_BNAEBGCGAEL_OFFSET))(this);
	}
};
