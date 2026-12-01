#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MHEHDJFEOLB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14DE1140)
#define MHEHDJFEOLB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14DE15D0)
#define MHEHDJFEOLB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14DE1220)
#define MHEHDJFEOLB__CTOR_OFFSET UNITYSDK_OFFSET(0x14DE14E0)

inline static constexpr unsigned int MHEHDJFEOLB_TypeDefinitionIndex = 91991;

class MHEHDJFEOLB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x28
	::PALBHFKANAL_1<::System::String*>* OPPPIHBNFJE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEHDJFEOLB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEHDJFEOLB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MHEHDJFEOLB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEHDJFEOLB_BNAEBGCGAEL_OFFSET))(this);
	}
};
