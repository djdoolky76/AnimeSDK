#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define HCEHEFCLMJB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x173C84D0)
#define HCEHEFCLMJB__CTOR_OFFSET UNITYSDK_OFFSET(0x173C8BF0)

inline static constexpr unsigned int HCEHEFCLMJB_TypeDefinitionIndex = 82262;

class HCEHEFCLMJB : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEHEFCLMJB__CTOR_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HCEHEFCLMJB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}
};
