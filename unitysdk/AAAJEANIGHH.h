#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define AAAJEANIGHH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14472F30)
#define AAAJEANIGHH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x144730F0)
#define AAAJEANIGHH_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x14473050)
#define AAAJEANIGHH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14472F80)
#define AAAJEANIGHH__CTOR_OFFSET UNITYSDK_OFFSET(0x144730E0)

inline static constexpr unsigned int AAAJEANIGHH_TypeDefinitionIndex = 50557;

class AAAJEANIGHH : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAJEANIGHH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAJEANIGHH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AAAJEANIGHH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AAAJEANIGHH_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAJEANIGHH_BNAEBGCGAEL_OFFSET))(this);
	}
};
