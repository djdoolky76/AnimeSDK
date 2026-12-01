#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define BPJIMNCADPB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13925B40)
#define BPJIMNCADPB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13925D10)
#define BPJIMNCADPB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13925BD0)
#define BPJIMNCADPB__CTOR_OFFSET UNITYSDK_OFFSET(0x13925C70)

inline static constexpr unsigned int BPJIMNCADPB_TypeDefinitionIndex = 82138;

class BPJIMNCADPB : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* IIOICKBAGCO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJIMNCADPB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJIMNCADPB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BPJIMNCADPB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJIMNCADPB_BNAEBGCGAEL_OFFSET))(this);
	}
};
