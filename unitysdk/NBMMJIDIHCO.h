#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define NBMMJIDIHCO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1B1E88B0)
#define NBMMJIDIHCO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1B1E8E30)
#define NBMMJIDIHCO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1B1E89F0)
#define NBMMJIDIHCO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1E8D10)

inline static constexpr unsigned int NBMMJIDIHCO_TypeDefinitionIndex = 72989;

class NBMMJIDIHCO : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Single>* LFNEAAILDGH; // 0x18
	::PALBHFKANAL_1<::System::Int32>* EALMPJIDHMP; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BIMHFFJEMLA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBMMJIDIHCO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBMMJIDIHCO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NBMMJIDIHCO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBMMJIDIHCO_BNAEBGCGAEL_OFFSET))(this);
	}
};
