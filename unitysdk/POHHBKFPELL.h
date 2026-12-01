#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define POHHBKFPELL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1DEEE5F0)
#define POHHBKFPELL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1DEEEB80)
#define POHHBKFPELL_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1DEEE730)
#define POHHBKFPELL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1DEEE7E0)
#define POHHBKFPELL__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEEA30)

inline static constexpr unsigned int POHHBKFPELL_TypeDefinitionIndex = 79105;

class POHHBKFPELL : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Int32>* HOFBNCNJIGN; // 0x18
	::PALBHFKANAL_1<::System::String*>* KCEFNPKBJKO; // 0x20
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POHHBKFPELL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POHHBKFPELL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + POHHBKFPELL_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + POHHBKFPELL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POHHBKFPELL_BNAEBGCGAEL_OFFSET))(this);
	}
};
