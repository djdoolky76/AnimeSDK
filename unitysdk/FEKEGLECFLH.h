#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define FEKEGLECFLH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1403D730)
#define FEKEGLECFLH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1403DB30)
#define FEKEGLECFLH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1403D7C0)
#define FEKEGLECFLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1403DA90)

inline static constexpr unsigned int FEKEGLECFLH_TypeDefinitionIndex = 41480;

class FEKEGLECFLH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* EAKLOPINNLD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEKEGLECFLH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEKEGLECFLH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FEKEGLECFLH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEKEGLECFLH_BNAEBGCGAEL_OFFSET))(this);
	}
};
