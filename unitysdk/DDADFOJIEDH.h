#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DDADFOJIEDH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1042AD10)
#define DDADFOJIEDH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1042B0B0)
#define DDADFOJIEDH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1042ADE0)
#define DDADFOJIEDH__CTOR_OFFSET UNITYSDK_OFFSET(0x1042AFC0)

inline static constexpr unsigned int DDADFOJIEDH_TypeDefinitionIndex = 50410;

class DDADFOJIEDH : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* NAPFILGFGAB; // 0x18
	::KELKHOPINGK_1<::System::Int32>* FEOFDAODMHE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDADFOJIEDH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDADFOJIEDH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DDADFOJIEDH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDADFOJIEDH_BNAEBGCGAEL_OFFSET))(this);
	}
};
