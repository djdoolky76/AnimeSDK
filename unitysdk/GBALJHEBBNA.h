#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define GBALJHEBBNA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x134C9950)
#define GBALJHEBBNA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x134CA040)
#define GBALJHEBBNA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x134C9A30)
#define GBALJHEBBNA__CTOR_OFFSET UNITYSDK_OFFSET(0x134C9F50)

inline static constexpr unsigned int GBALJHEBBNA_TypeDefinitionIndex = 47650;

class GBALJHEBBNA : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Int32>* FOFHPGOEHHD; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBALJHEBBNA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBALJHEBBNA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GBALJHEBBNA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBALJHEBBNA_BNAEBGCGAEL_OFFSET))(this);
	}
};
