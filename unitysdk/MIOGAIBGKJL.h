#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MIOGAIBGKJL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14F5BCA0)
#define MIOGAIBGKJL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14F5BFD0)
#define MIOGAIBGKJL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14F5BD30)
#define MIOGAIBGKJL__CTOR_OFFSET UNITYSDK_OFFSET(0x14F5BF30)

inline static constexpr unsigned int MIOGAIBGKJL_TypeDefinitionIndex = 41245;

class MIOGAIBGKJL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* MOCFBLNGKJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIOGAIBGKJL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIOGAIBGKJL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MIOGAIBGKJL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIOGAIBGKJL_BNAEBGCGAEL_OFFSET))(this);
	}
};
