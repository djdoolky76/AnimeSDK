#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define OKMPHLKANFD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14D4E0D0)
#define OKMPHLKANFD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14D4E5D0)
#define OKMPHLKANFD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14D4E1B0)
#define OKMPHLKANFD__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4E4E0)

inline static constexpr unsigned int OKMPHLKANFD_TypeDefinitionIndex = 43632;

class OKMPHLKANFD : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* NAILKMKMKPJ; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* LPJCGGKOGMD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPHLKANFD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPHLKANFD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OKMPHLKANFD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMPHLKANFD_BNAEBGCGAEL_OFFSET))(this);
	}
};
