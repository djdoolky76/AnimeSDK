#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define NAMLBKBFBCO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17218B60)
#define NAMLBKBFBCO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17218E70)
#define NAMLBKBFBCO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17218C30)
#define NAMLBKBFBCO__CTOR_OFFSET UNITYSDK_OFFSET(0x17218D80)

inline static constexpr unsigned int NAMLBKBFBCO_TypeDefinitionIndex = 48627;

class NAMLBKBFBCO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* OPOFDMMLMAN; // 0x18
	::KELKHOPINGK_1<::System::String*>* KPMMMAFIKAG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMLBKBFBCO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMLBKBFBCO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NAMLBKBFBCO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMLBKBFBCO_BNAEBGCGAEL_OFFSET))(this);
	}
};
