#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define POJBFHAHAFF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CF6A2C0)
#define POJBFHAHAFF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CF6A6C0)
#define POJBFHAHAFF_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1CF6A3A0)
#define POJBFHAHAFF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1CF6A450)
#define POJBFHAHAFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF6A5C0)

inline static constexpr unsigned int POJBFHAHAFF_TypeDefinitionIndex = 82356;

class POJBFHAHAFF : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::String*>* AOPEKBNNFNF; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POJBFHAHAFF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POJBFHAHAFF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + POJBFHAHAFF_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + POJBFHAHAFF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POJBFHAHAFF_BNAEBGCGAEL_OFFSET))(this);
	}
};
