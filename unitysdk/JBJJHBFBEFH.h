#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define JBJJHBFBEFH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x160CBCC0)
#define JBJJHBFBEFH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x160CBF40)
#define JBJJHBFBEFH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x160CBD50)
#define JBJJHBFBEFH__CTOR_OFFSET UNITYSDK_OFFSET(0x160CBEA0)

inline static constexpr unsigned int JBJJHBFBEFH_TypeDefinitionIndex = 71356;

class JBJJHBFBEFH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* KIKFEGHPIJH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJJHBFBEFH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJJHBFBEFH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JBJJHBFBEFH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJJHBFBEFH_BNAEBGCGAEL_OFFSET))(this);
	}
};
