#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BIODGJNLNNH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15A86330)
#define BIODGJNLNNH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15A867B0)
#define BIODGJNLNNH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15A86470)
#define BIODGJNLNNH__CTOR_OFFSET UNITYSDK_OFFSET(0x15A86690)

inline static constexpr unsigned int BIODGJNLNNH_TypeDefinitionIndex = 82884;

class BIODGJNLNNH : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BIMHFFJEMLA; // 0x18
	::PALBHFKANAL_1<::System::Int32>* HILKFJDNBGH; // 0x20
	::KELKHOPINGK_1<::System::Int32>* IBHACCAMELE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIODGJNLNNH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIODGJNLNNH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BIODGJNLNNH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIODGJNLNNH_BNAEBGCGAEL_OFFSET))(this);
	}
};
