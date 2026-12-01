#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KCOEFPOODKB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x182B2450)
#define KCOEFPOODKB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x182B28B0)
#define KCOEFPOODKB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x182B2530)
#define KCOEFPOODKB__CTOR_OFFSET UNITYSDK_OFFSET(0x182B27C0)

inline static constexpr unsigned int KCOEFPOODKB_TypeDefinitionIndex = 41824;

class KCOEFPOODKB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* PCKFGIEOEBF; // 0x28
	::PALBHFKANAL_1<::System::String*>* CPJJPFBKOKM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOEFPOODKB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOEFPOODKB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KCOEFPOODKB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOEFPOODKB_BNAEBGCGAEL_OFFSET))(this);
	}
};
