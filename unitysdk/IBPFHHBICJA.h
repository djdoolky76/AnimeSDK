#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define IBPFHHBICJA_AGGLECIFOPH_OFFSET UNITYSDK_OFFSET(0x15C1A150)
#define IBPFHHBICJA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15C19C10)
#define IBPFHHBICJA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15C1A270)
#define IBPFHHBICJA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15C19D60)
#define IBPFHHBICJA__CTOR_OFFSET UNITYSDK_OFFSET(0x15C19FC0)

inline static constexpr unsigned int IBPFHHBICJA_TypeDefinitionIndex = 81099;

class IBPFHHBICJA : public ::IKCFHPCIPMH
{
public:
	// static const ::System::Single FGPHOFKHPKB; // 0x0
	::NAKBMNEBOEM* INHKHFKIEEO; // 0x28
	::NAKBMNEBOEM* HOPBAMFEBDI; // 0x30
	::PALBHFKANAL_1<::System::Int32>* JAGFEPDPGNH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPFHHBICJA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPFHHBICJA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IBPFHHBICJA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void AGGLECIFOPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPFHHBICJA_AGGLECIFOPH_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPFHHBICJA_BNAEBGCGAEL_OFFSET))(this);
	}
};
