#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class AHNJBNDLOOC;
class NHEGMFFOMDN;

#define BPBPGKGJPMJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18480000)
#define BPBPGKGJPMJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x184803B0)
#define BPBPGKGJPMJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x184800D0)
#define BPBPGKGJPMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18480360)

inline static constexpr unsigned int BPBPGKGJPMJ_TypeDefinitionIndex = 66441;

class BPBPGKGJPMJ : public ::JAIDAAPFAGC
{
public:
	::AHNJBNDLOOC* HILNFMEGPOC; // 0x18
	::NHEGMFFOMDN* OPOFDMMLMAN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPBPGKGJPMJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPBPGKGJPMJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BPBPGKGJPMJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPBPGKGJPMJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
