#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define MCPPICFOFEM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1691FB10)
#define MCPPICFOFEM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1691FFF0)
#define MCPPICFOFEM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1691FBF0)
#define MCPPICFOFEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1691FF00)

inline static constexpr unsigned int MCPPICFOFEM_TypeDefinitionIndex = 73706;

class MCPPICFOFEM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* ODCMKAFBMOI; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPPICFOFEM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPPICFOFEM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MCPPICFOFEM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPPICFOFEM_BNAEBGCGAEL_OFFSET))(this);
	}
};
