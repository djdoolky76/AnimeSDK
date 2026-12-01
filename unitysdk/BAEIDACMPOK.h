#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BAEIDACMPOK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18DB5FC0)
#define BAEIDACMPOK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18DB6300)
#define BAEIDACMPOK_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x18DB6090)
#define BAEIDACMPOK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18DB6140)
#define BAEIDACMPOK__CTOR_OFFSET UNITYSDK_OFFSET(0x18DB6200)

inline static constexpr unsigned int BAEIDACMPOK_TypeDefinitionIndex = 58051;

class BAEIDACMPOK : public ::IKNJHLIMDIE
{
public:
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::String*>* GNCNDKDLKLD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEIDACMPOK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEIDACMPOK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BAEIDACMPOK_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + BAEIDACMPOK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEIDACMPOK_BNAEBGCGAEL_OFFSET))(this);
	}
};
