#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define GNNMHFAEHEG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18BE68B0)
#define GNNMHFAEHEG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18BE6AA0)
#define GNNMHFAEHEG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18BE6940)
#define GNNMHFAEHEG__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE6A00)

inline static constexpr unsigned int GNNMHFAEHEG_TypeDefinitionIndex = 73428;

class GNNMHFAEHEG : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Single>* MIDHDDMOGCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNMHFAEHEG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNMHFAEHEG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GNNMHFAEHEG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNMHFAEHEG_BNAEBGCGAEL_OFFSET))(this);
	}
};
