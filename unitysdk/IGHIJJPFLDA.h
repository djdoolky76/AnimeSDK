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

#define IGHIJJPFLDA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1482E7B0)
#define IGHIJJPFLDA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1482ECF0)
#define IGHIJJPFLDA_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1482E8F0)
#define IGHIJJPFLDA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1482E9A0)
#define IGHIJJPFLDA__CTOR_OFFSET UNITYSDK_OFFSET(0x1482EBA0)

inline static constexpr unsigned int IGHIJJPFLDA_TypeDefinitionIndex = 47272;

class IGHIJJPFLDA : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::String*>* FLJGEFFJPBL; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* IMHHHPDHGFF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGHIJJPFLDA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGHIJJPFLDA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IGHIJJPFLDA_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + IGHIJJPFLDA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGHIJJPFLDA_BNAEBGCGAEL_OFFSET))(this);
	}
};
