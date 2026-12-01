#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define INAGFBKNGMG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A150920)
#define INAGFBKNGMG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A150F10)
#define INAGFBKNGMG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A150A70)
#define INAGFBKNGMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A150DE0)

inline static constexpr unsigned int INAGFBKNGMG_TypeDefinitionIndex = 59360;

class INAGFBKNGMG : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Single>* OBKNMDLNLMH; // 0x28
	::PALBHFKANAL_1<::System::String*>* GJHMFCHHFBI; // 0x30
	::KELKHOPINGK_1<::System::Single>* CBCGLMOJFIN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAGFBKNGMG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAGFBKNGMG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + INAGFBKNGMG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAGFBKNGMG_BNAEBGCGAEL_OFFSET))(this);
	}
};
