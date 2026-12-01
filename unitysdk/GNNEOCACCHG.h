#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GNNEOCACCHG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18BE6610)
#define GNNEOCACCHG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18BE68A0)
#define GNNEOCACCHG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18BE66A0)
#define GNNEOCACCHG__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE6800)

inline static constexpr unsigned int GNNEOCACCHG_TypeDefinitionIndex = 51605;

class GNNEOCACCHG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* HKMHLHOOFJA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNEOCACCHG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNEOCACCHG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GNNEOCACCHG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNEOCACCHG_BNAEBGCGAEL_OFFSET))(this);
	}
};
