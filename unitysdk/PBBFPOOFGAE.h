#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define PBBFPOOFGAE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x144092A0)
#define PBBFPOOFGAE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14409970)
#define PBBFPOOFGAE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x144092F0)
#define PBBFPOOFGAE__CTOR_OFFSET UNITYSDK_OFFSET(0x14409960)

inline static constexpr unsigned int PBBFPOOFGAE_TypeDefinitionIndex = 71561;

class PBBFPOOFGAE : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBFPOOFGAE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBFPOOFGAE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PBBFPOOFGAE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBFPOOFGAE_BNAEBGCGAEL_OFFSET))(this);
	}
};
