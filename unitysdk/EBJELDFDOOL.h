#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define EBJELDFDOOL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x161E8B60)
#define EBJELDFDOOL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x161E8C60)
#define EBJELDFDOOL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x161E8BB0)
#define EBJELDFDOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x161E8C50)

inline static constexpr unsigned int EBJELDFDOOL_TypeDefinitionIndex = 58808;

class EBJELDFDOOL : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJELDFDOOL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJELDFDOOL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EBJELDFDOOL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJELDFDOOL_BNAEBGCGAEL_OFFSET))(this);
	}
};
