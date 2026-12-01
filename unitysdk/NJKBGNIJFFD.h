#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define NJKBGNIJFFD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1521E3C0)
#define NJKBGNIJFFD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1521EB00)
#define NJKBGNIJFFD_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1521E620)
#define NJKBGNIJFFD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1521E6D0)
#define NJKBGNIJFFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1521E840)

inline static constexpr unsigned int NJKBGNIJFFD_TypeDefinitionIndex = 57527;

class NJKBGNIJFFD : public ::IKNJHLIMDIE
{
public:
	::KLEAOGNADDK* KBLGBAAEAEA; // 0x18
	::KLEAOGNADDK* KPEFPOGHJPB; // 0x20
	::KLEAOGNADDK* POOHNFEPBCL; // 0x28
	::KELKHOPINGK_1<::System::String*>* OLIKFJGFLAE; // 0x30
	::KLEAOGNADDK* CNIHNGBOMDA; // 0x38
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* EDEPBGNNAMF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKBGNIJFFD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKBGNIJFFD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NJKBGNIJFFD_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + NJKBGNIJFFD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKBGNIJFFD_BNAEBGCGAEL_OFFSET))(this);
	}
};
