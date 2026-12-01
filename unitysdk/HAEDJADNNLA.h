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

#define HAEDJADNNLA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17CC2700)
#define HAEDJADNNLA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17CC2D30)
#define HAEDJADNNLA_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x17CC28B0)
#define HAEDJADNNLA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17CC2960)
#define HAEDJADNNLA__CTOR_OFFSET UNITYSDK_OFFSET(0x17CC2BB0)

inline static constexpr unsigned int HAEDJADNNLA_TypeDefinitionIndex = 40534;

class HAEDJADNNLA : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Int32>* CGLCOGFGBEA; // 0x18
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::String*>* LEACLJBEHLM; // 0x28
	::KELKHOPINGK_1<::System::Int32>* JGJEMOECMAK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAEDJADNNLA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAEDJADNNLA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HAEDJADNNLA_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + HAEDJADNNLA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAEDJADNNLA_BNAEBGCGAEL_OFFSET))(this);
	}
};
