#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define GEIBOKKEKOM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16832FA0)
#define GEIBOKKEKOM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16833400)
#define GEIBOKKEKOM_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x168330F0)
#define GEIBOKKEKOM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16833080)
#define GEIBOKKEKOM__CTOR_OFFSET UNITYSDK_OFFSET(0x16833310)

inline static constexpr unsigned int GEIBOKKEKOM_TypeDefinitionIndex = 65568;

class GEIBOKKEKOM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* GFHBALPOPOL; // 0x28
	::PALBHFKANAL_1<::System::Int32>* PNJDNAGCNBP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIBOKKEKOM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIBOKKEKOM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GEIBOKKEKOM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIBOKKEKOM_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GEIBOKKEKOM_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
