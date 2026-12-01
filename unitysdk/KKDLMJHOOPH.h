#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define KKDLMJHOOPH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1B87AEC0)
#define KKDLMJHOOPH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1B87B420)
#define KKDLMJHOOPH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1B87B000)
#define KKDLMJHOOPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1B87B300)

inline static constexpr unsigned int KKDLMJHOOPH_TypeDefinitionIndex = 67426;

class KKDLMJHOOPH : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* ACCJADKIBBG; // 0x18
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x20
	::PALBHFKANAL_1<::System::Int32>* FIBMOEKEABN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDLMJHOOPH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDLMJHOOPH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KKDLMJHOOPH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDLMJHOOPH_BNAEBGCGAEL_OFFSET))(this);
	}
};
