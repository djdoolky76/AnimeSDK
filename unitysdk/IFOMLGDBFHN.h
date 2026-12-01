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

#define IFOMLGDBFHN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18A2EF70)
#define IFOMLGDBFHN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18A2FB40)
#define IFOMLGDBFHN_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x18A2F170)
#define IFOMLGDBFHN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18A2F220)
#define IFOMLGDBFHN__CTOR_OFFSET UNITYSDK_OFFSET(0x18A2F980)

inline static constexpr unsigned int IFOMLGDBFHN_TypeDefinitionIndex = 87522;

class IFOMLGDBFHN : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Int32>* EKOMKEKACHJ; // 0x18
	::PALBHFKANAL_1<::System::String*>* EMFFOEJOPMK; // 0x20
	::KELKHOPINGK_1<::System::String*>* FLHOMALICNM; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* NBBJEKIPNPB; // 0x30
	::NAKBMNEBOEM* CODNAKKAIEC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOMLGDBFHN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOMLGDBFHN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IFOMLGDBFHN_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + IFOMLGDBFHN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOMLGDBFHN_BNAEBGCGAEL_OFFSET))(this);
	}
};
