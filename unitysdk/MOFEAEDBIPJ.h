#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define MOFEAEDBIPJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1491FBD0)
#define MOFEAEDBIPJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1491FFD0)
#define MOFEAEDBIPJ_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1491FCB0)
#define MOFEAEDBIPJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1491FD60)
#define MOFEAEDBIPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1491FED0)

inline static constexpr unsigned int MOFEAEDBIPJ_TypeDefinitionIndex = 48913;

class MOFEAEDBIPJ : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::String*>* HGHBOBDCJBA; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOFEAEDBIPJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOFEAEDBIPJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MOFEAEDBIPJ_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + MOFEAEDBIPJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOFEAEDBIPJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
