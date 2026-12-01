#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define ADIACMEMPOM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18D7D970)
#define ADIACMEMPOM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18D7DC00)
#define ADIACMEMPOM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18D7DA00)
#define ADIACMEMPOM__CTOR_OFFSET UNITYSDK_OFFSET(0x18D7DB60)

inline static constexpr unsigned int ADIACMEMPOM_TypeDefinitionIndex = 66010;

class ADIACMEMPOM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIACMEMPOM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIACMEMPOM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ADIACMEMPOM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIACMEMPOM_BNAEBGCGAEL_OFFSET))(this);
	}
};
