#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BHOHOFBGCDI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14012A80)
#define BHOHOFBGCDI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14012DB0)
#define BHOHOFBGCDI_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x14012B80)
#define BHOHOFBGCDI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14012B10)
#define BHOHOFBGCDI__CTOR_OFFSET UNITYSDK_OFFSET(0x14012D10)

inline static constexpr unsigned int BHOHOFBGCDI_TypeDefinitionIndex = 57966;

class BHOHOFBGCDI : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHOHOFBGCDI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHOHOFBGCDI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BHOHOFBGCDI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BHOHOFBGCDI_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHOHOFBGCDI_BNAEBGCGAEL_OFFSET))(this);
	}
};
