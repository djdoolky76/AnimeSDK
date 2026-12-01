#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define EOKDDDLJLEI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17D01EA0)
#define EOKDDDLJLEI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17D02120)
#define EOKDDDLJLEI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17D01F30)
#define EOKDDDLJLEI__CTOR_OFFSET UNITYSDK_OFFSET(0x17D02080)

inline static constexpr unsigned int EOKDDDLJLEI_TypeDefinitionIndex = 74864;

class EOKDDDLJLEI : public ::IKCFHPCIPMH
{
public:
	// static const ::System::String* KAEOFLNEEGO; // 0x0
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKDDDLJLEI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKDDDLJLEI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EOKDDDLJLEI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKDDDLJLEI_BNAEBGCGAEL_OFFSET))(this);
	}
};
