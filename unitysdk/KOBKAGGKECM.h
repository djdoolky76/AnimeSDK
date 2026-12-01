#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KOBKAGGKECM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1974A9D0)
#define KOBKAGGKECM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1974B180)
#define KOBKAGGKECM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1974AAB0)
#define KOBKAGGKECM__CTOR_OFFSET UNITYSDK_OFFSET(0x1974B090)

inline static constexpr unsigned int KOBKAGGKECM_TypeDefinitionIndex = 87848;

class KOBKAGGKECM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* NICNCFDBJEP; // 0x28
	::PALBHFKANAL_1<::System::String*>* PGHHIJOAOOA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBKAGGKECM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBKAGGKECM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KOBKAGGKECM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBKAGGKECM_BNAEBGCGAEL_OFFSET))(this);
	}
};
