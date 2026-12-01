#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define FFADGFADBFN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17B79A10)
#define FFADGFADBFN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17B79C70)
#define FFADGFADBFN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17B79AA0)
#define FFADGFADBFN__CTOR_OFFSET UNITYSDK_OFFSET(0x17B79BD0)

inline static constexpr unsigned int FFADGFADBFN_TypeDefinitionIndex = 50345;

class FFADGFADBFN : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFADGFADBFN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFADGFADBFN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FFADGFADBFN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFADGFADBFN_BNAEBGCGAEL_OFFSET))(this);
	}
};
