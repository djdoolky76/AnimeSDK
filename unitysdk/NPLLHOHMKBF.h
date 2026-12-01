#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define NPLLHOHMKBF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1501C0A0)
#define NPLLHOHMKBF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1501C600)
#define NPLLHOHMKBF_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1501C260)
#define NPLLHOHMKBF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1501C1F0)
#define NPLLHOHMKBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1501C470)

inline static constexpr unsigned int NPLLHOHMKBF_TypeDefinitionIndex = 41772;

class NPLLHOHMKBF : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* AFLLFDFFNAJ; // 0x30
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLLHOHMKBF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLLHOHMKBF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NPLLHOHMKBF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NPLLHOHMKBF_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLLHOHMKBF_BNAEBGCGAEL_OFFSET))(this);
	}
};
