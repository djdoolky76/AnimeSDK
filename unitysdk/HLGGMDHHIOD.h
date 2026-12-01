#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define HLGGMDHHIOD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1305E7A0)
#define HLGGMDHHIOD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1305EAC0)
#define HLGGMDHHIOD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1305E880)
#define HLGGMDHHIOD__CTOR_OFFSET UNITYSDK_OFFSET(0x1305E9D0)

inline static constexpr unsigned int HLGGMDHHIOD_TypeDefinitionIndex = 89662;

class HLGGMDHHIOD : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* FGAIPOOLCAE; // 0x28
	::PALBHFKANAL_1<::System::Int32>* AFAPIJJIADN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGGMDHHIOD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGGMDHHIOD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HLGGMDHHIOD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGGMDHHIOD_BNAEBGCGAEL_OFFSET))(this);
	}
};
