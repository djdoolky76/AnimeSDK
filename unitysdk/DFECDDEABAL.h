#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
template <typename T> class KELKHOPINGK_1;

#define DFECDDEABAL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18B9A190)
#define DFECDDEABAL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18B9A5E0)
#define DFECDDEABAL_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x18B9A2D0)
#define DFECDDEABAL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18B9A380)
#define DFECDDEABAL__CTOR_OFFSET UNITYSDK_OFFSET(0x18B9A490)

inline static constexpr unsigned int DFECDDEABAL_TypeDefinitionIndex = 63939;

class DFECDDEABAL : public ::IKNJHLIMDIE
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* KDLPEPEAIDE; // 0x20
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* DNLLDJCMFOG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFECDDEABAL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFECDDEABAL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DFECDDEABAL_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + DFECDDEABAL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFECDDEABAL_BNAEBGCGAEL_OFFSET))(this);
	}
};
