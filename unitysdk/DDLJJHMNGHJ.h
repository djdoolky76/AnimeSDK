#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define DDLJJHMNGHJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19636890)
#define DDLJJHMNGHJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x196370F0)
#define DDLJJHMNGHJ_EBCIALHNOCD_OFFSET UNITYSDK_OFFSET(0x19636B30)
#define DDLJJHMNGHJ_FIHJPOOPCIM_OFFSET UNITYSDK_OFFSET(0x19636E70)
#define DDLJJHMNGHJ_KIMEJGHFJPK_OFFSET UNITYSDK_OFFSET(0x19636A90)
#define DDLJJHMNGHJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x196369D0)
#define DDLJJHMNGHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19636FD0)

inline static constexpr unsigned int DDLJJHMNGHJ_TypeDefinitionIndex = 64791;

class DDLJJHMNGHJ : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* HALLIMEKPDF; // 0x18
	::KELKHOPINGK_1<::System::Int32>* INAGBKHKBNK; // 0x20
	::KELKHOPINGK_1<::System::Int32>* DPCOIOIJHGP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDLJJHMNGHJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDLJJHMNGHJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DDLJJHMNGHJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDLJJHMNGHJ_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Int32 EBCIALHNOCD()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DDLJJHMNGHJ_EBCIALHNOCD_OFFSET))();
	}

	static ::System::Int32 FIHJPOOPCIM()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DDLJJHMNGHJ_FIHJPOOPCIM_OFFSET))();
	}

	static ::System::Int32 KIMEJGHFJPK()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DDLJJHMNGHJ_KIMEJGHFJPK_OFFSET))();
	}
};
