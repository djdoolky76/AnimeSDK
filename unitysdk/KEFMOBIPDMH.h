#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define KEFMOBIPDMH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xFF257F0)
#define KEFMOBIPDMH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xFF260E0)
#define KEFMOBIPDMH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xFF259A0)
#define KEFMOBIPDMH__CTOR_OFFSET UNITYSDK_OFFSET(0xFF25F80)

inline static constexpr unsigned int KEFMOBIPDMH_TypeDefinitionIndex = 71957;

class KEFMOBIPDMH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* DHJJKHDLJDD; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* DHMLNIHMLEM; // 0x30
	::PALBHFKANAL_1<::System::String*>* FBPJKBPFEIC; // 0x38
	::PALBHFKANAL_1<::System::String*>* ICFLPMCDOJN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFMOBIPDMH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFMOBIPDMH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KEFMOBIPDMH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFMOBIPDMH_BNAEBGCGAEL_OFFSET))(this);
	}
};
