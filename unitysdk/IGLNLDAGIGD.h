#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define IGLNLDAGIGD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A1364D0)
#define IGLNLDAGIGD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A136900)
#define IGLNLDAGIGD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A136560)
#define IGLNLDAGIGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1A136860)

inline static constexpr unsigned int IGLNLDAGIGD_TypeDefinitionIndex = 78650;

class IGLNLDAGIGD : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLNLDAGIGD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLNLDAGIGD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IGLNLDAGIGD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLNLDAGIGD_BNAEBGCGAEL_OFFSET))(this);
	}
};
