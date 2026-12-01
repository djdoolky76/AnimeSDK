#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define KFPCLJGMHOJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C9A24D0)
#define KFPCLJGMHOJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C9A2810)
#define KFPCLJGMHOJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C9A25A0)
#define KFPCLJGMHOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9A2720)

inline static constexpr unsigned int KFPCLJGMHOJ_TypeDefinitionIndex = 94397;

class KFPCLJGMHOJ : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* PPPDDBIBGMO; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPCLJGMHOJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPCLJGMHOJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KFPCLJGMHOJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPCLJGMHOJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
