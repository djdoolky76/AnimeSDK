#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define NAAJIKCDOOJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13FD2610)
#define NAAJIKCDOOJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13FD2B60)
#define NAAJIKCDOOJ_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x13FD2760)
#define NAAJIKCDOOJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13FD26F0)
#define NAAJIKCDOOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13FD2A70)

inline static constexpr unsigned int NAAJIKCDOOJ_TypeDefinitionIndex = 47123;

class NAAJIKCDOOJ : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* LEACLJBEHLM; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AMIIDNKEGHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAAJIKCDOOJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAAJIKCDOOJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NAAJIKCDOOJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NAAJIKCDOOJ_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAAJIKCDOOJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
