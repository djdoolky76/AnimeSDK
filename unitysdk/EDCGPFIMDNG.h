#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define EDCGPFIMDNG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19F221C0)
#define EDCGPFIMDNG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19F22600)
#define EDCGPFIMDNG_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x19F22310)
#define EDCGPFIMDNG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19F222A0)
#define EDCGPFIMDNG__CTOR_OFFSET UNITYSDK_OFFSET(0x19F22510)

inline static constexpr unsigned int EDCGPFIMDNG_TypeDefinitionIndex = 78635;

class EDCGPFIMDNG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* ECNFNCMFNJL; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* JEIKGLIAPOA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCGPFIMDNG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCGPFIMDNG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EDCGPFIMDNG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EDCGPFIMDNG_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCGPFIMDNG_BNAEBGCGAEL_OFFSET))(this);
	}
};
