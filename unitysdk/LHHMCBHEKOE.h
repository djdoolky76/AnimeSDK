#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define LHHMCBHEKOE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x11D30B30)
#define LHHMCBHEKOE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x11D30DB0)
#define LHHMCBHEKOE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x11D30BC0)
#define LHHMCBHEKOE__CTOR_OFFSET UNITYSDK_OFFSET(0x11D30D10)

inline static constexpr unsigned int LHHMCBHEKOE_TypeDefinitionIndex = 81901;

class LHHMCBHEKOE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHHMCBHEKOE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHHMCBHEKOE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LHHMCBHEKOE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHHMCBHEKOE_BNAEBGCGAEL_OFFSET))(this);
	}
};
