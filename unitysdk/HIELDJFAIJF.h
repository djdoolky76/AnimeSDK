#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define HIELDJFAIJF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x11B6E550)
#define HIELDJFAIJF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x11B6EB20)
#define HIELDJFAIJF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x11B6E630)
#define HIELDJFAIJF__CTOR_OFFSET UNITYSDK_OFFSET(0x11B6EA30)

inline static constexpr unsigned int HIELDJFAIJF_TypeDefinitionIndex = 93179;

class HIELDJFAIJF : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Int32>* INAGBKHKBNK; // 0x28
	::KELKHOPINGK_1<::System::Int32>* HALLIMEKPDF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIELDJFAIJF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIELDJFAIJF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HIELDJFAIJF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIELDJFAIJF_BNAEBGCGAEL_OFFSET))(this);
	}
};
