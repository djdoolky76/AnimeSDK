#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define HMJODPGLAKN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x173F1DC0)
#define HMJODPGLAKN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x173F2250)
#define HMJODPGLAKN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x173F1EA0)
#define HMJODPGLAKN__CTOR_OFFSET UNITYSDK_OFFSET(0x173F2140)

inline static constexpr unsigned int HMJODPGLAKN_TypeDefinitionIndex = 51264;

class HMJODPGLAKN : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* OEHELPPPILG; // 0x28
	::NAKBMNEBOEM* IDPNHPBJOCO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJODPGLAKN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJODPGLAKN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HMJODPGLAKN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJODPGLAKN_BNAEBGCGAEL_OFFSET))(this);
	}
};
