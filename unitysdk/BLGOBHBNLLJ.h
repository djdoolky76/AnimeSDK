#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BLGOBHBNLLJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17FE5550)
#define BLGOBHBNLLJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17FE59F0)
#define BLGOBHBNLLJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17FE55E0)
#define BLGOBHBNLLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17FE5950)

inline static constexpr unsigned int BLGOBHBNLLJ_TypeDefinitionIndex = 96445;

class BLGOBHBNLLJ : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* DPIFBHHHCMB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGOBHBNLLJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGOBHBNLLJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BLGOBHBNLLJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGOBHBNLLJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
