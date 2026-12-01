#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define LENEPILGLEN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x135E40F0)
#define LENEPILGLEN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x135E4400)
#define LENEPILGLEN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x135E4180)
#define LENEPILGLEN__CTOR_OFFSET UNITYSDK_OFFSET(0x135E4360)

inline static constexpr unsigned int LENEPILGLEN_TypeDefinitionIndex = 86396;

class LENEPILGLEN : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* NLFBKDLKKNN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LENEPILGLEN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LENEPILGLEN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LENEPILGLEN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LENEPILGLEN_BNAEBGCGAEL_OFFSET))(this);
	}
};
