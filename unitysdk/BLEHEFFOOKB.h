#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BLEHEFFOOKB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x174775D0)
#define BLEHEFFOOKB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17477A60)
#define BLEHEFFOOKB_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x174776A0)
#define BLEHEFFOOKB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17477750)
#define BLEHEFFOOKB__CTOR_OFFSET UNITYSDK_OFFSET(0x17477960)

inline static constexpr unsigned int BLEHEFFOOKB_TypeDefinitionIndex = 56191;

class BLEHEFFOOKB : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::String*>* LEACLJBEHLM; // 0x18
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEHEFFOOKB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEHEFFOOKB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BLEHEFFOOKB_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + BLEHEFFOOKB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEHEFFOOKB_BNAEBGCGAEL_OFFSET))(this);
	}
};
