#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMBFDNKPGJK_DFPLNBCEOLB_OFFSET UNITYSDK_OFFSET(0x10BB55F0)
#define KMBFDNKPGJK_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x10BB5630)
#define KMBFDNKPGJK__CTOR_OFFSET UNITYSDK_OFFSET(0x10BB5670)

inline static constexpr unsigned int KMBFDNKPGJK_TypeDefinitionIndex = 60797;

class KMBFDNKPGJK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBFDNKPGJK__CTOR_OFFSET))(this);
	}

	::System::Void DFPLNBCEOLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBFDNKPGJK_DFPLNBCEOLB_OFFSET))(this);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBFDNKPGJK_DMNIOLOFGJL_OFFSET))(this);
	}
};
