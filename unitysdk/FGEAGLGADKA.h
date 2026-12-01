#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define FGEAGLGADKA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13490D00)
#define FGEAGLGADKA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13490F80)
#define FGEAGLGADKA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13490DE0)
#define FGEAGLGADKA__CTOR_OFFSET UNITYSDK_OFFSET(0x13490E90)

inline static constexpr unsigned int FGEAGLGADKA_TypeDefinitionIndex = 79885;

class FGEAGLGADKA : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Int32>* OPOFDMMLMAN; // 0x28
	::PALBHFKANAL_1<::System::Int32>* FCBKBJCLAEB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGEAGLGADKA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGEAGLGADKA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FGEAGLGADKA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGEAGLGADKA_BNAEBGCGAEL_OFFSET))(this);
	}
};
