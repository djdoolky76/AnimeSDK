#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define GBGPGFBHEKA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1407A360)
#define GBGPGFBHEKA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1407A700)
#define GBGPGFBHEKA_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1407A460)
#define GBGPGFBHEKA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1407A3F0)
#define GBGPGFBHEKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1407A660)

inline static constexpr unsigned int GBGPGFBHEKA_TypeDefinitionIndex = 91580;

class GBGPGFBHEKA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBGPGFBHEKA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBGPGFBHEKA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GBGPGFBHEKA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GBGPGFBHEKA_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBGPGFBHEKA_BNAEBGCGAEL_OFFSET))(this);
	}
};
