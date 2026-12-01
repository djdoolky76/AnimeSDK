#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
template <typename T> class KELKHOPINGK_1;

#define GJEHNFNAGED_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12DA1250)
#define GJEHNFNAGED_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12DA18E0)
#define GJEHNFNAGED_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x12DA1460)
#define GJEHNFNAGED_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12DA1510)
#define GJEHNFNAGED__CTOR_OFFSET UNITYSDK_OFFSET(0x12DA1660)

inline static constexpr unsigned int GJEHNFNAGED_TypeDefinitionIndex = 51407;

class GJEHNFNAGED : public ::IKNJHLIMDIE
{
public:
	::KLEAOGNADDK* FJBFGJBCFGP; // 0x18
	::KLEAOGNADDK* MCCAGADNDFB; // 0x20
	::KLEAOGNADDK* FJMONJOHGMM; // 0x28
	::KLEAOGNADDK* APENLKDNBHI; // 0x30
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* IEJKBIDAKAG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJEHNFNAGED__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJEHNFNAGED_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GJEHNFNAGED_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + GJEHNFNAGED_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJEHNFNAGED_BNAEBGCGAEL_OFFSET))(this);
	}
};
