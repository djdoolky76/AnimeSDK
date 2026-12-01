#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define PMGJICHJDNF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1F95BD30)
#define PMGJICHJDNF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1F95C260)
#define PMGJICHJDNF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1F95BE10)
#define PMGJICHJDNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F95C150)

inline static constexpr unsigned int PMGJICHJDNF_TypeDefinitionIndex = 71203;

class PMGJICHJDNF : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* PEJFADHCDOK; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* JAKOHIJNEAJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGJICHJDNF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGJICHJDNF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PMGJICHJDNF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGJICHJDNF_BNAEBGCGAEL_OFFSET))(this);
	}
};
