#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EBMMMFHIMJB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16D36BF0)
#define EBMMMFHIMJB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16D36F70)
#define EBMMMFHIMJB_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x16D36CF0)
#define EBMMMFHIMJB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16D36C80)
#define EBMMMFHIMJB__CTOR_OFFSET UNITYSDK_OFFSET(0x16D36ED0)

inline static constexpr unsigned int EBMMMFHIMJB_TypeDefinitionIndex = 53231;

class EBMMMFHIMJB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* LEACLJBEHLM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBMMMFHIMJB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBMMMFHIMJB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EBMMMFHIMJB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBMMMFHIMJB_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EBMMMFHIMJB_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
