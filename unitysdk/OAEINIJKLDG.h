#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define OAEINIJKLDG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14132260)
#define OAEINIJKLDG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14132670)
#define OAEINIJKLDG_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x141323B0)
#define OAEINIJKLDG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14132340)
#define OAEINIJKLDG__CTOR_OFFSET UNITYSDK_OFFSET(0x14132580)

inline static constexpr unsigned int OAEINIJKLDG_TypeDefinitionIndex = 72601;

class OAEINIJKLDG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* GJOEMAKGJNO; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* PPPDDBIBGMO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAEINIJKLDG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAEINIJKLDG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OAEINIJKLDG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAEINIJKLDG_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OAEINIJKLDG_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
