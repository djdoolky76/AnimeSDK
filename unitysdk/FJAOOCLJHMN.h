#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NLKGFAJPEEL;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define FJAOOCLJHMN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15CDBE40)
#define FJAOOCLJHMN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15CDC0B0)
#define FJAOOCLJHMN_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x15CDBF10)
#define FJAOOCLJHMN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15CDBF60)
#define FJAOOCLJHMN__CTOR_OFFSET UNITYSDK_OFFSET(0x15CDBFC0)

inline static constexpr unsigned int FJAOOCLJHMN_TypeDefinitionIndex = 71419;

class FJAOOCLJHMN : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::Boolean>* DKDHACEMKLA; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* PPPDDBIBGMO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJAOOCLJHMN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJAOOCLJHMN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FJAOOCLJHMN_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + FJAOOCLJHMN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJAOOCLJHMN_BNAEBGCGAEL_OFFSET))(this);
	}
};
