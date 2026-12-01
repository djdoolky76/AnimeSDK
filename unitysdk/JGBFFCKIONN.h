#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class KELKHOPINGK_1;

#define JGBFFCKIONN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14712E60)
#define JGBFFCKIONN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14713660)
#define JGBFFCKIONN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14713010)
#define JGBFFCKIONN__CTOR_OFFSET UNITYSDK_OFFSET(0x14713450)

inline static constexpr unsigned int JGBFFCKIONN_TypeDefinitionIndex = 91850;

class JGBFFCKIONN : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* BGPODEDDMLG; // 0x28
	::NAKBMNEBOEM* KJKMEGBJKHF; // 0x30
	::KELKHOPINGK_1<::System::Int32>* BPMHFENOMJL; // 0x38
	::NAKBMNEBOEM* GNMMGLBKBJO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBFFCKIONN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBFFCKIONN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JGBFFCKIONN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBFFCKIONN_BNAEBGCGAEL_OFFSET))(this);
	}
};
