#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define ONHGGMIINMG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1B881AD0)
#define ONHGGMIINMG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1B8820F0)
#define ONHGGMIINMG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1B881B60)
#define ONHGGMIINMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B882050)

inline static constexpr unsigned int ONHGGMIINMG_TypeDefinitionIndex = 77066;

class ONHGGMIINMG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* DEGFEPAIIAC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONHGGMIINMG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONHGGMIINMG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ONHGGMIINMG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONHGGMIINMG_BNAEBGCGAEL_OFFSET))(this);
	}
};
