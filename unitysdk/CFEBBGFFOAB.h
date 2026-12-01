#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define CFEBBGFFOAB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15E4DD90)
#define CFEBBGFFOAB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15E4E390)
#define CFEBBGFFOAB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15E4DE70)
#define CFEBBGFFOAB__CTOR_OFFSET UNITYSDK_OFFSET(0x15E4E2A0)

inline static constexpr unsigned int CFEBBGFFOAB_TypeDefinitionIndex = 63715;

class CFEBBGFFOAB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* PPPDDBIBGMO; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEBBGFFOAB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEBBGFFOAB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CFEBBGFFOAB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEBBGFFOAB_BNAEBGCGAEL_OFFSET))(this);
	}
};
