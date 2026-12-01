#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNOOMMCNMIJ.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define IBDKMEDLPDJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C72E7A0)
#define IBDKMEDLPDJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C72ECA0)
#define IBDKMEDLPDJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C72E880)
#define IBDKMEDLPDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C72EBB0)

inline static constexpr unsigned int IBDKMEDLPDJ_TypeDefinitionIndex = 56752;

class IBDKMEDLPDJ : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* JGMDJPCEOLO; // 0x28
	::PALBHFKANAL_1<::GNOOMMCNMIJ>* KNJOPPIINEE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBDKMEDLPDJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBDKMEDLPDJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IBDKMEDLPDJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBDKMEDLPDJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
