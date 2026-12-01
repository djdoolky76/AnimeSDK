#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define CEDIJIMCLMP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1393FF50)
#define CEDIJIMCLMP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13940130)
#define CEDIJIMCLMP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1393FFA0)
#define CEDIJIMCLMP__CTOR_OFFSET UNITYSDK_OFFSET(0x13940120)

inline static constexpr unsigned int CEDIJIMCLMP_TypeDefinitionIndex = 58753;

class CEDIJIMCLMP : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDIJIMCLMP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDIJIMCLMP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CEDIJIMCLMP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDIJIMCLMP_BNAEBGCGAEL_OFFSET))(this);
	}
};
