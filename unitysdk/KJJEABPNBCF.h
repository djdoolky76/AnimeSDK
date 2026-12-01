#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define KJJEABPNBCF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14AE7970)
#define KJJEABPNBCF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14AE7C60)
#define KJJEABPNBCF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14AE7A40)
#define KJJEABPNBCF__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE7B70)

inline static constexpr unsigned int KJJEABPNBCF_TypeDefinitionIndex = 56491;

class KJJEABPNBCF : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJEABPNBCF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJEABPNBCF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KJJEABPNBCF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJEABPNBCF_BNAEBGCGAEL_OFFSET))(this);
	}
};
