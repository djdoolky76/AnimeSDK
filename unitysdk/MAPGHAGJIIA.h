#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define MAPGHAGJIIA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12E76CC0)
#define MAPGHAGJIIA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12E770B0)
#define MAPGHAGJIIA_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x12E76DA0)
#define MAPGHAGJIIA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12E76E50)
#define MAPGHAGJIIA__CTOR_OFFSET UNITYSDK_OFFSET(0x12E76FB0)

inline static constexpr unsigned int MAPGHAGJIIA_TypeDefinitionIndex = 85268;

class MAPGHAGJIIA : public ::IKNJHLIMDIE
{
public:
	::NAKBMNEBOEM* CODNAKKAIEC; // 0x18
	::KELKHOPINGK_1<::System::String*>* NMKGPMFGBCK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPGHAGJIIA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPGHAGJIIA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MAPGHAGJIIA_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + MAPGHAGJIIA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPGHAGJIIA_BNAEBGCGAEL_OFFSET))(this);
	}
};
