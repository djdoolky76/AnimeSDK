#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define ODFJGJIDGKK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1502EB00)
#define ODFJGJIDGKK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1502EE00)
#define ODFJGJIDGKK_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1502EC00)
#define ODFJGJIDGKK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1502EB90)
#define ODFJGJIDGKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1502ED60)

inline static constexpr unsigned int ODFJGJIDGKK_TypeDefinitionIndex = 84512;

class ODFJGJIDGKK : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* CDNNILCOJGI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFJGJIDGKK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFJGJIDGKK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ODFJGJIDGKK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ODFJGJIDGKK_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODFJGJIDGKK_BNAEBGCGAEL_OFFSET))(this);
	}
};
