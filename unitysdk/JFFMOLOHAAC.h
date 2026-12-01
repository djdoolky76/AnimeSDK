#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define JFFMOLOHAAC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x165C0790)
#define JFFMOLOHAAC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x165C0C90)
#define JFFMOLOHAAC_CJGECEGCFCI_OFFSET UNITYSDK_OFFSET(0x165C08F0)
#define JFFMOLOHAAC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x165C0860)
#define JFFMOLOHAAC__CTOR_OFFSET UNITYSDK_OFFSET(0x165C0BA0)

inline static constexpr unsigned int JFFMOLOHAAC_TypeDefinitionIndex = 55351;

class JFFMOLOHAAC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x18
	::KELKHOPINGK_1<::System::Int32>* ILDDKNHKMPN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFMOLOHAAC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFMOLOHAAC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JFFMOLOHAAC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFMOLOHAAC_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Int32 CJGECEGCFCI(::Foundation::ViewObject::ViewObjectHandle NGNIFOOGJDJ)
	{
		return ((::System::Int32(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + JFFMOLOHAAC_CJGECEGCFCI_OFFSET))(NGNIFOOGJDJ);
	}
};
