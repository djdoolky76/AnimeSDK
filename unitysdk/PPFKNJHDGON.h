#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define PPFKNJHDGON_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x153C24F0)
#define PPFKNJHDGON_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x153C2720)
#define PPFKNJHDGON_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x153C25F0)
#define PPFKNJHDGON_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x153C2580)
#define PPFKNJHDGON__CTOR_OFFSET UNITYSDK_OFFSET(0x153C2680)

inline static constexpr unsigned int PPFKNJHDGON_TypeDefinitionIndex = 52624;

class PPFKNJHDGON : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* NPEGMCOPHDD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFKNJHDGON__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFKNJHDGON_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PPFKNJHDGON_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PPFKNJHDGON_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFKNJHDGON_BNAEBGCGAEL_OFFSET))(this);
	}
};
