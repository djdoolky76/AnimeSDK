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
template <typename T> class PALBHFKANAL_1;

#define NKKFEICBBIG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x137DAED0)
#define NKKFEICBBIG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x137DB410)
#define NKKFEICBBIG_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x137DB010)
#define NKKFEICBBIG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x137DB0C0)
#define NKKFEICBBIG__CTOR_OFFSET UNITYSDK_OFFSET(0x137DB2C0)

inline static constexpr unsigned int NKKFEICBBIG_TypeDefinitionIndex = 67005;

class NKKFEICBBIG : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::String*>* FLJGEFFJPBL; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* IMHHHPDHGFF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKKFEICBBIG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKKFEICBBIG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NKKFEICBBIG_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + NKKFEICBBIG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKKFEICBBIG_BNAEBGCGAEL_OFFSET))(this);
	}
};
