#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EBCDBJCMKNE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19B69450)
#define EBCDBJCMKNE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19B69900)
#define EBCDBJCMKNE_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x19B69520)
#define EBCDBJCMKNE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19B695D0)
#define EBCDBJCMKNE__CTOR_OFFSET UNITYSDK_OFFSET(0x19B69800)

inline static constexpr unsigned int EBCDBJCMKNE_TypeDefinitionIndex = 78250;

class EBCDBJCMKNE : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCDBJCMKNE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCDBJCMKNE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EBCDBJCMKNE_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + EBCDBJCMKNE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCDBJCMKNE_BNAEBGCGAEL_OFFSET))(this);
	}
};
