#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
template <typename T> class KELKHOPINGK_1;

#define BCANAKJJJEC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CEAA450)
#define BCANAKJJJEC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CEAAAE0)
#define BCANAKJJJEC_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1CEAA660)
#define BCANAKJJJEC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1CEAA710)
#define BCANAKJJJEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEAA860)

inline static constexpr unsigned int BCANAKJJJEC_TypeDefinitionIndex = 91275;

class BCANAKJJJEC : public ::IKNJHLIMDIE
{
public:
	::KLEAOGNADDK* FJMONJOHGMM; // 0x18
	::KLEAOGNADDK* MCCAGADNDFB; // 0x20
	::KLEAOGNADDK* APENLKDNBHI; // 0x28
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* IEJKBIDAKAG; // 0x30
	::KLEAOGNADDK* FJBFGJBCFGP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCANAKJJJEC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCANAKJJJEC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BCANAKJJJEC_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + BCANAKJJJEC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCANAKJJJEC_BNAEBGCGAEL_OFFSET))(this);
	}
};
