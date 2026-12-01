#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define GAPLGDIMCDN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1575E930)
#define GAPLGDIMCDN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1575EDB0)
#define GAPLGDIMCDN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1575E980)
#define GAPLGDIMCDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1575EDA0)

inline static constexpr unsigned int GAPLGDIMCDN_TypeDefinitionIndex = 79578;

class GAPLGDIMCDN : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAPLGDIMCDN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAPLGDIMCDN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GAPLGDIMCDN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAPLGDIMCDN_BNAEBGCGAEL_OFFSET))(this);
	}
};
