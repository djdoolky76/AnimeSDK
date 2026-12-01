#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define KOPOFKBCFJA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1586EA40)
#define KOPOFKBCFJA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1586ECD0)
#define KOPOFKBCFJA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1586EAD0)
#define KOPOFKBCFJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1586EC30)

inline static constexpr unsigned int KOPOFKBCFJA_TypeDefinitionIndex = 87385;

class KOPOFKBCFJA : public ::IKCFHPCIPMH
{
public:
	// static const ::System::String* GNEHFOKAABH; // 0x0
	::PALBHFKANAL_1<::System::Boolean>* ICOHNNMCABP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOPOFKBCFJA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOPOFKBCFJA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KOPOFKBCFJA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOPOFKBCFJA_BNAEBGCGAEL_OFFSET))(this);
	}
};
