#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define OMNAAPFDLGN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C5C9540)
#define OMNAAPFDLGN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C5C9A40)
#define OMNAAPFDLGN_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1C5C9610)
#define OMNAAPFDLGN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C5C96C0)
#define OMNAAPFDLGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5C9940)

inline static constexpr unsigned int OMNAAPFDLGN_TypeDefinitionIndex = 86467;

class OMNAAPFDLGN : public ::IKNJHLIMDIE
{
public:
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::String*>* LNDOFMHCBMF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNAAPFDLGN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNAAPFDLGN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OMNAAPFDLGN_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + OMNAAPFDLGN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNAAPFDLGN_BNAEBGCGAEL_OFFSET))(this);
	}
};
