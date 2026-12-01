#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define JIAALBLDOBH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1628A1A0)
#define JIAALBLDOBH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1628A4A0)
#define JIAALBLDOBH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1628A230)
#define JIAALBLDOBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1628A400)

inline static constexpr unsigned int JIAALBLDOBH_TypeDefinitionIndex = 57056;

class JIAALBLDOBH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAALBLDOBH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAALBLDOBH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JIAALBLDOBH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAALBLDOBH_BNAEBGCGAEL_OFFSET))(this);
	}
};
