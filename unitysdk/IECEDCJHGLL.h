#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define IECEDCJHGLL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13C60550)
#define IECEDCJHGLL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13C60920)
#define IECEDCJHGLL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13C605E0)
#define IECEDCJHGLL__CTOR_OFFSET UNITYSDK_OFFSET(0x13C60880)

inline static constexpr unsigned int IECEDCJHGLL_TypeDefinitionIndex = 93484;

class IECEDCJHGLL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* JAKOHIJNEAJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IECEDCJHGLL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IECEDCJHGLL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IECEDCJHGLL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IECEDCJHGLL_BNAEBGCGAEL_OFFSET))(this);
	}
};
