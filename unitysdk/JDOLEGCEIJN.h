#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define JDOLEGCEIJN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x178569B0)
#define JDOLEGCEIJN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17856A60)
#define JDOLEGCEIJN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17856A00)
#define JDOLEGCEIJN__CTOR_OFFSET UNITYSDK_OFFSET(0x17856A50)

inline static constexpr unsigned int JDOLEGCEIJN_TypeDefinitionIndex = 72135;

class JDOLEGCEIJN : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDOLEGCEIJN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDOLEGCEIJN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JDOLEGCEIJN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDOLEGCEIJN_BNAEBGCGAEL_OFFSET))(this);
	}
};
