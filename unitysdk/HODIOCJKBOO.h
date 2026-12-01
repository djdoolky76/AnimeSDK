#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define HODIOCJKBOO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x11661800)
#define HODIOCJKBOO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x11661AD0)
#define HODIOCJKBOO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x11661950)
#define HODIOCJKBOO__CTOR_OFFSET UNITYSDK_OFFSET(0x116619A0)

inline static constexpr unsigned int HODIOCJKBOO_TypeDefinitionIndex = 66180;

class HODIOCJKBOO : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Boolean>* JCECFJGPPMP; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* PDFIIOAPNIJ; // 0x30
	::KELKHOPINGK_1<::System::String*>* HMNGAOILIOP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HODIOCJKBOO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HODIOCJKBOO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HODIOCJKBOO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HODIOCJKBOO_BNAEBGCGAEL_OFFSET))(this);
	}
};
