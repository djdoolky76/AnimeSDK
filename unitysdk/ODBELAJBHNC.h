#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define ODBELAJBHNC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xC956B60)
#define ODBELAJBHNC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xC956E70)
#define ODBELAJBHNC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xC956BF0)
#define ODBELAJBHNC__CTOR_OFFSET UNITYSDK_OFFSET(0xC956DD0)

inline static constexpr unsigned int ODBELAJBHNC_TypeDefinitionIndex = 77504;

class ODBELAJBHNC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* NLFBKDLKKNN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODBELAJBHNC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODBELAJBHNC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ODBELAJBHNC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODBELAJBHNC_BNAEBGCGAEL_OFFSET))(this);
	}
};
