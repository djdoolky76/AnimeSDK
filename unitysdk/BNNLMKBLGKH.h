#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BNNLMKBLGKH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15AA0F70)
#define BNNLMKBLGKH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15AA1260)
#define BNNLMKBLGKH_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x15AA1070)
#define BNNLMKBLGKH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15AA1000)
#define BNNLMKBLGKH__CTOR_OFFSET UNITYSDK_OFFSET(0x15AA11C0)

inline static constexpr unsigned int BNNLMKBLGKH_TypeDefinitionIndex = 48444;

class BNNLMKBLGKH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* ECNFNCMFNJL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNLMKBLGKH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNLMKBLGKH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BNNLMKBLGKH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BNNLMKBLGKH_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNLMKBLGKH_BNAEBGCGAEL_OFFSET))(this);
	}
};
