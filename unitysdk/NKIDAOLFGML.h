#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define NKIDAOLFGML_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x163EBFA0)
#define NKIDAOLFGML_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x163EC3F0)
#define NKIDAOLFGML_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x163EC0A0)
#define NKIDAOLFGML_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x163EC030)
#define NKIDAOLFGML__CTOR_OFFSET UNITYSDK_OFFSET(0x163EC350)

inline static constexpr unsigned int NKIDAOLFGML_TypeDefinitionIndex = 70540;

class NKIDAOLFGML : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* OLJPADELBPP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKIDAOLFGML__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKIDAOLFGML_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NKIDAOLFGML_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKIDAOLFGML_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NKIDAOLFGML_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
