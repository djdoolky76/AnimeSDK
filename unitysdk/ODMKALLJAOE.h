#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define ODMKALLJAOE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17A07550)
#define ODMKALLJAOE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17A07610)
#define ODMKALLJAOE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17A075A0)
#define ODMKALLJAOE__CTOR_OFFSET UNITYSDK_OFFSET(0x17A07600)

inline static constexpr unsigned int ODMKALLJAOE_TypeDefinitionIndex = 89812;

class ODMKALLJAOE : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMKALLJAOE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMKALLJAOE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ODMKALLJAOE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMKALLJAOE_BNAEBGCGAEL_OFFSET))(this);
	}
};
