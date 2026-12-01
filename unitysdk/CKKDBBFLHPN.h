#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define CKKDBBFLHPN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x184ADCD0)
#define CKKDBBFLHPN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x184AE0F0)
#define CKKDBBFLHPN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x184ADD60)
#define CKKDBBFLHPN__CTOR_OFFSET UNITYSDK_OFFSET(0x184AE050)

inline static constexpr unsigned int CKKDBBFLHPN_TypeDefinitionIndex = 52773;

class CKKDBBFLHPN : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* FEFHNBBFGCG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKDBBFLHPN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKDBBFLHPN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CKKDBBFLHPN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKDBBFLHPN_BNAEBGCGAEL_OFFSET))(this);
	}
};
