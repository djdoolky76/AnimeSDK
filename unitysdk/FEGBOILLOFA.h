#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define FEGBOILLOFA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1348B360)
#define FEGBOILLOFA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1348B8B0)
#define FEGBOILLOFA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1348B440)
#define FEGBOILLOFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1348B7C0)

inline static constexpr unsigned int FEGBOILLOFA_TypeDefinitionIndex = 52744;

class FEGBOILLOFA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* LECOHECFHBI; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* IMDLHOALIBN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGBOILLOFA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGBOILLOFA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FEGBOILLOFA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGBOILLOFA_BNAEBGCGAEL_OFFSET))(this);
	}
};
