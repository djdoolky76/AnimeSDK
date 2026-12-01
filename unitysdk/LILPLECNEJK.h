#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define LILPLECNEJK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16906F80)
#define LILPLECNEJK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16907330)
#define LILPLECNEJK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16907010)
#define LILPLECNEJK__CTOR_OFFSET UNITYSDK_OFFSET(0x16907290)

inline static constexpr unsigned int LILPLECNEJK_TypeDefinitionIndex = 43865;

class LILPLECNEJK : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* JNFMGOKLIOH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LILPLECNEJK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LILPLECNEJK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LILPLECNEJK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LILPLECNEJK_BNAEBGCGAEL_OFFSET))(this);
	}
};
