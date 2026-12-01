#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define FPEIKGFNFCD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13BE1700)
#define FPEIKGFNFCD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13BE1AE0)
#define FPEIKGFNFCD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13BE17E0)
#define FPEIKGFNFCD__CTOR_OFFSET UNITYSDK_OFFSET(0x13BE19F0)

inline static constexpr unsigned int FPEIKGFNFCD_TypeDefinitionIndex = 57064;

class FPEIKGFNFCD : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* CCLICBBIGND; // 0x28
	::PALBHFKANAL_1<::System::Single>* HFHDJBBMPMH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPEIKGFNFCD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPEIKGFNFCD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FPEIKGFNFCD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPEIKGFNFCD_BNAEBGCGAEL_OFFSET))(this);
	}
};
