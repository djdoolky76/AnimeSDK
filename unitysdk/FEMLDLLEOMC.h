#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define FEMLDLLEOMC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1774F7E0)
#define FEMLDLLEOMC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1774FA90)
#define FEMLDLLEOMC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1774F870)
#define FEMLDLLEOMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1774F9F0)

inline static constexpr unsigned int FEMLDLLEOMC_TypeDefinitionIndex = 42257;

class FEMLDLLEOMC : public ::JAIDAAPFAGC
{
public:
	// static const ::System::String* PDALDMADLIB; // 0x0
	::KELKHOPINGK_1<::System::Int32>* OOMOEHEBAGO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMLDLLEOMC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMLDLLEOMC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FEMLDLLEOMC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMLDLLEOMC_BNAEBGCGAEL_OFFSET))(this);
	}
};
