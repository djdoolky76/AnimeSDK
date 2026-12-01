#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;

#define FHFJMJFFGGO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19875E70)
#define FHFJMJFFGGO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19876060)
#define FHFJMJFFGGO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19875F00)
#define FHFJMJFFGGO__CTOR_OFFSET UNITYSDK_OFFSET(0x19875FA0)

inline static constexpr unsigned int FHFJMJFFGGO_TypeDefinitionIndex = 87309;

class FHFJMJFFGGO : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* BKKGNKOLIDJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFJMJFFGGO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFJMJFFGGO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FHFJMJFFGGO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFJMJFFGGO_BNAEBGCGAEL_OFFSET))(this);
	}
};
