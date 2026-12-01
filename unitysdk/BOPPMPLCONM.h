#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;

#define BOPPMPLCONM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1835A8A0)
#define BOPPMPLCONM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1835AC90)
#define BOPPMPLCONM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1835AA50)
#define BOPPMPLCONM__CTOR_OFFSET UNITYSDK_OFFSET(0x1835AB00)

inline static constexpr unsigned int BOPPMPLCONM_TypeDefinitionIndex = 70860;

class BOPPMPLCONM : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x20
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOPPMPLCONM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOPPMPLCONM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BOPPMPLCONM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOPPMPLCONM_BNAEBGCGAEL_OFFSET))(this);
	}
};
