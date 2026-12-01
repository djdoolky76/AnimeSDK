#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KCCGMEGINHG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17E54CA0)
#define KCCGMEGINHG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17E54F30)
#define KCCGMEGINHG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17E54D30)
#define KCCGMEGINHG__CTOR_OFFSET UNITYSDK_OFFSET(0x17E54E90)

inline static constexpr unsigned int KCCGMEGINHG_TypeDefinitionIndex = 69635;

class KCCGMEGINHG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* NMGOBPOKEDA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCGMEGINHG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCGMEGINHG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KCCGMEGINHG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCGMEGINHG_BNAEBGCGAEL_OFFSET))(this);
	}
};
