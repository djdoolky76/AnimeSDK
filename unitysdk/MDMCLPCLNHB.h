#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MDMCLPCLNHB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14DD3160)
#define MDMCLPCLNHB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14DD3660)
#define MDMCLPCLNHB_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x14DD3230)
#define MDMCLPCLNHB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14DD32E0)
#define MDMCLPCLNHB__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD3560)

inline static constexpr unsigned int MDMCLPCLNHB_TypeDefinitionIndex = 78414;

class MDMCLPCLNHB : public ::IKNJHLIMDIE
{
public:
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::String*>* LMHNGOLKNCB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMCLPCLNHB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMCLPCLNHB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MDMCLPCLNHB_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + MDMCLPCLNHB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMCLPCLNHB_BNAEBGCGAEL_OFFSET))(this);
	}
};
