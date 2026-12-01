#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PFOPDHOGALC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14A84250)
#define PFOPDHOGALC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14A845F0)
#define PFOPDHOGALC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14A842E0)
#define PFOPDHOGALC__CTOR_OFFSET UNITYSDK_OFFSET(0x14A84550)

inline static constexpr unsigned int PFOPDHOGALC_TypeDefinitionIndex = 42569;

class PFOPDHOGALC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* HGHBOBDCJBA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOPDHOGALC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOPDHOGALC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PFOPDHOGALC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOPDHOGALC_BNAEBGCGAEL_OFFSET))(this);
	}
};
