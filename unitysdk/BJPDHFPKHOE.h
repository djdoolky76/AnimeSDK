#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define BJPDHFPKHOE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x181A2B20)
#define BJPDHFPKHOE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x181A2CB0)
#define BJPDHFPKHOE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x181A2BB0)
#define BJPDHFPKHOE__CTOR_OFFSET UNITYSDK_OFFSET(0x181A2C10)

inline static constexpr unsigned int BJPDHFPKHOE_TypeDefinitionIndex = 93901;

class BJPDHFPKHOE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* HKGMAOKEJFC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJPDHFPKHOE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJPDHFPKHOE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BJPDHFPKHOE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJPDHFPKHOE_BNAEBGCGAEL_OFFSET))(this);
	}
};
