#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define JJPEKDLDJAE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19C4CB40)
#define JJPEKDLDJAE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19C4CE60)
#define JJPEKDLDJAE_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x19C4CC20)
#define JJPEKDLDJAE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19C4CBD0)
#define JJPEKDLDJAE__CTOR_OFFSET UNITYSDK_OFFSET(0x19C4CDC0)

inline static constexpr unsigned int JJPEKDLDJAE_TypeDefinitionIndex = 81573;

class JJPEKDLDJAE : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* COGDKAFHPDC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJPEKDLDJAE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJPEKDLDJAE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JJPEKDLDJAE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJPEKDLDJAE_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JJPEKDLDJAE_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
