#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define KGOKNBCLHGM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1584E230)
#define KGOKNBCLHGM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1584E6A0)
#define KGOKNBCLHGM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1584E2C0)
#define KGOKNBCLHGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1584E600)

inline static constexpr unsigned int KGOKNBCLHGM_TypeDefinitionIndex = 66375;

class KGOKNBCLHGM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* OOKBBLMCMBF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOKNBCLHGM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOKNBCLHGM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KGOKNBCLHGM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOKNBCLHGM_BNAEBGCGAEL_OFFSET))(this);
	}
};
