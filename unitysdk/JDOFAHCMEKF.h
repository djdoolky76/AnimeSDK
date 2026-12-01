#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;

#define JDOFAHCMEKF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17856680)
#define JDOFAHCMEKF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x178569A0)
#define JDOFAHCMEKF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17856760)
#define JDOFAHCMEKF__CTOR_OFFSET UNITYSDK_OFFSET(0x17856810)

inline static constexpr unsigned int JDOFAHCMEKF_TypeDefinitionIndex = 59919;

class JDOFAHCMEKF : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x28
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDOFAHCMEKF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDOFAHCMEKF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JDOFAHCMEKF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDOFAHCMEKF_BNAEBGCGAEL_OFFSET))(this);
	}
};
