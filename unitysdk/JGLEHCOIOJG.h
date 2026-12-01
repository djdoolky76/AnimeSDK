#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define JGLEHCOIOJG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x163C1740)
#define JGLEHCOIOJG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x163C1A80)
#define JGLEHCOIOJG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x163C1810)
#define JGLEHCOIOJG__CTOR_OFFSET UNITYSDK_OFFSET(0x163C1990)

inline static constexpr unsigned int JGLEHCOIOJG_TypeDefinitionIndex = 66148;

class JGLEHCOIOJG : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* GLLFFBJLCLH; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLEHCOIOJG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLEHCOIOJG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JGLEHCOIOJG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLEHCOIOJG_BNAEBGCGAEL_OFFSET))(this);
	}
};
