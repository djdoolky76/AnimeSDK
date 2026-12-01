#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define GMNBIGNIDAF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17542BF0)
#define GMNBIGNIDAF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17542EA0)
#define GMNBIGNIDAF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17542C80)
#define GMNBIGNIDAF__CTOR_OFFSET UNITYSDK_OFFSET(0x17542E00)

inline static constexpr unsigned int GMNBIGNIDAF_TypeDefinitionIndex = 46935;

class GMNBIGNIDAF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* DNBAGBHBEME; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNBIGNIDAF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNBIGNIDAF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GMNBIGNIDAF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNBIGNIDAF_BNAEBGCGAEL_OFFSET))(this);
	}
};
