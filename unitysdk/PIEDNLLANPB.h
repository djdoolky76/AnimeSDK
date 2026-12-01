#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define PIEDNLLANPB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CADDEF0)
#define PIEDNLLANPB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CADF1D0)
#define PIEDNLLANPB_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x1CADE170)
#define PIEDNLLANPB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1CADE0F0)
#define PIEDNLLANPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CADF030)

inline static constexpr unsigned int PIEDNLLANPB_TypeDefinitionIndex = 55340;

class PIEDNLLANPB : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* KDOCDDDDJAJ; // 0x18
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x20
	::PALBHFKANAL_1<::System::Single>* LINEKLMFPPC; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x30
	::PALBHFKANAL_1<::System::Single>* EJGHGEHLFBP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEDNLLANPB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEDNLLANPB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PIEDNLLANPB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean INFPHDFDNAK(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PIEDNLLANPB_INFPHDFDNAK_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEDNLLANPB_BNAEBGCGAEL_OFFSET))(this);
	}
};
