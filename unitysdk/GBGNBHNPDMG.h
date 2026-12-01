#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define GBGNBHNPDMG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1777FDA0)
#define GBGNBHNPDMG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x177800D0)
#define GBGNBHNPDMG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1777FE30)
#define GBGNBHNPDMG__CTOR_OFFSET UNITYSDK_OFFSET(0x17780030)

inline static constexpr unsigned int GBGNBHNPDMG_TypeDefinitionIndex = 61045;

class GBGNBHNPDMG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* HFMHEOFEOEM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBGNBHNPDMG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBGNBHNPDMG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GBGNBHNPDMG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBGNBHNPDMG_BNAEBGCGAEL_OFFSET))(this);
	}
};
