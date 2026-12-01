#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define DLBINECGIME_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14426E00)
#define DLBINECGIME_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14427510)
#define DLBINECGIME_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x14426ED0)
#define DLBINECGIME_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14426F80)
#define DLBINECGIME__CTOR_OFFSET UNITYSDK_OFFSET(0x14427410)

inline static constexpr unsigned int DLBINECGIME_TypeDefinitionIndex = 46457;

class DLBINECGIME : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::String*>* LEACLJBEHLM; // 0x18
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBINECGIME__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBINECGIME_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DLBINECGIME_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + DLBINECGIME_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLBINECGIME_BNAEBGCGAEL_OFFSET))(this);
	}
};
