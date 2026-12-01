#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define MEECPCLPEDP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1D97BCE0)
#define MEECPCLPEDP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1D97C0B0)
#define MEECPCLPEDP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1D97BD70)
#define MEECPCLPEDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D97C010)

inline static constexpr unsigned int MEECPCLPEDP_TypeDefinitionIndex = 94792;

class MEECPCLPEDP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEECPCLPEDP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEECPCLPEDP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MEECPCLPEDP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEECPCLPEDP_BNAEBGCGAEL_OFFSET))(this);
	}
};
