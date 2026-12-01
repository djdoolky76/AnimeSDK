#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define CKCMLHIMNCM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1961B240)
#define CKCMLHIMNCM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1961B590)
#define CKCMLHIMNCM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1961B320)
#define CKCMLHIMNCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1961B4A0)

inline static constexpr unsigned int CKCMLHIMNCM_TypeDefinitionIndex = 62031;

class CKCMLHIMNCM : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* CFBNFNNOHEF; // 0x18
	::KELKHOPINGK_1<::System::Int32>* JJCPMNKPPEC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCMLHIMNCM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCMLHIMNCM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CKCMLHIMNCM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCMLHIMNCM_BNAEBGCGAEL_OFFSET))(this);
	}
};
