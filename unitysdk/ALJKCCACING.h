#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define ALJKCCACING_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18D9CDC0)
#define ALJKCCACING_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18D9CF80)
#define ALJKCCACING_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18D9CE10)
#define ALJKCCACING__CTOR_OFFSET UNITYSDK_OFFSET(0x18D9CF70)

inline static constexpr unsigned int ALJKCCACING_TypeDefinitionIndex = 62800;

class ALJKCCACING : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJKCCACING__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJKCCACING_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ALJKCCACING_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJKCCACING_BNAEBGCGAEL_OFFSET))(this);
	}
};
