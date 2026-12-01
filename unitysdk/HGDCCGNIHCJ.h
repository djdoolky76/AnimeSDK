#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define HGDCCGNIHCJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13037420)
#define HGDCCGNIHCJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x130376A0)
#define HGDCCGNIHCJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x130374B0)
#define HGDCCGNIHCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13037600)

inline static constexpr unsigned int HGDCCGNIHCJ_TypeDefinitionIndex = 57386;

class HGDCCGNIHCJ : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* FHKAFMFMDNM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDCCGNIHCJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDCCGNIHCJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HGDCCGNIHCJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDCCGNIHCJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
