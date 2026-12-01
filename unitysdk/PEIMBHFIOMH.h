#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KHECCFHHEKG;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PEIMBHFIOMH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1B8B1D10)
#define PEIMBHFIOMH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1B8B2140)
#define PEIMBHFIOMH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1B8B1DF0)
#define PEIMBHFIOMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8B2050)

inline static constexpr unsigned int PEIMBHFIOMH_TypeDefinitionIndex = 92728;

class PEIMBHFIOMH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::KHECCFHHEKG*>* AAIIBEPENPF; // 0x28
	::PALBHFKANAL_1<::System::String*>* BCOGFGJPFLH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIMBHFIOMH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIMBHFIOMH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PEIMBHFIOMH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIMBHFIOMH_BNAEBGCGAEL_OFFSET))(this);
	}
};
