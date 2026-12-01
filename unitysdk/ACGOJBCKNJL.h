#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define ACGOJBCKNJL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CE68170)
#define ACGOJBCKNJL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CE686C0)
#define ACGOJBCKNJL_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1CE682C0)
#define ACGOJBCKNJL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1CE68250)
#define ACGOJBCKNJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE685D0)

inline static constexpr unsigned int ACGOJBCKNJL_TypeDefinitionIndex = 61852;

class ACGOJBCKNJL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* LEACLJBEHLM; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AMIIDNKEGHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGOJBCKNJL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGOJBCKNJL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ACGOJBCKNJL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGOJBCKNJL_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ACGOJBCKNJL_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
