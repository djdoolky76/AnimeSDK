#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define FPBOGCHCGJG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13881730)
#define FPBOGCHCGJG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13881B10)
#define FPBOGCHCGJG_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x13881830)
#define FPBOGCHCGJG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x138817C0)
#define FPBOGCHCGJG__CTOR_OFFSET UNITYSDK_OFFSET(0x13881A70)

inline static constexpr unsigned int FPBOGCHCGJG_TypeDefinitionIndex = 45485;

class FPBOGCHCGJG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBOGCHCGJG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBOGCHCGJG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FPBOGCHCGJG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBOGCHCGJG_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FPBOGCHCGJG_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
