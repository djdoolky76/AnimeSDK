#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define EDKANBEILPF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1DCA9EC0)
#define EDKANBEILPF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1DCAA170)
#define EDKANBEILPF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1DCA9F50)
#define EDKANBEILPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCAA0D0)

inline static constexpr unsigned int EDKANBEILPF_TypeDefinitionIndex = 68292;

class EDKANBEILPF : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* OPOFDMMLMAN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKANBEILPF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKANBEILPF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EDKANBEILPF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKANBEILPF_BNAEBGCGAEL_OFFSET))(this);
	}
};
