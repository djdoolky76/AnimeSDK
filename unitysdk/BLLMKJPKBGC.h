#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BLLMKJPKBGC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16781990)
#define BLLMKJPKBGC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16781DD0)
#define BLLMKJPKBGC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16781A70)
#define BLLMKJPKBGC__CTOR_OFFSET UNITYSDK_OFFSET(0x16781CE0)

inline static constexpr unsigned int BLLMKJPKBGC_TypeDefinitionIndex = 56400;

class BLLMKJPKBGC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28
	::PALBHFKANAL_1<::System::String*>* MHOGCNNHAJC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLMKJPKBGC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLMKJPKBGC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BLLMKJPKBGC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLMKJPKBGC_BNAEBGCGAEL_OFFSET))(this);
	}
};
