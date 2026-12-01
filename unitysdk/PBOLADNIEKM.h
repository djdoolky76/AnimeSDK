#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PBOLADNIEKM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C5E7190)
#define PBOLADNIEKM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C5E7410)
#define PBOLADNIEKM_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1C5E7260)
#define PBOLADNIEKM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C5E72B0)
#define PBOLADNIEKM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5E7310)

inline static constexpr unsigned int PBOLADNIEKM_TypeDefinitionIndex = 90508;

class PBOLADNIEKM : public ::IKNJHLIMDIE
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOLADNIEKM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOLADNIEKM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PBOLADNIEKM_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + PBOLADNIEKM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBOLADNIEKM_BNAEBGCGAEL_OFFSET))(this);
	}
};
