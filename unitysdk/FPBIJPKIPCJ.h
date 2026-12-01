#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define FPBIJPKIPCJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19885FD0)
#define FPBIJPKIPCJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x198866B0)
#define FPBIJPKIPCJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x198861D0)
#define FPBIJPKIPCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19886510)

inline static constexpr unsigned int FPBIJPKIPCJ_TypeDefinitionIndex = 55748;

class FPBIJPKIPCJ : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* NGHKPHAJIFG; // 0x18
	::PALBHFKANAL_1<::System::Int32>* NCGHKJNANNL; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28
	::PALBHFKANAL_1<::System::Int32>* ILHONODEILJ; // 0x30
	::PALBHFKANAL_1<::System::Int32>* MHKDNHPPHBM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBIJPKIPCJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBIJPKIPCJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FPBIJPKIPCJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPBIJPKIPCJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
