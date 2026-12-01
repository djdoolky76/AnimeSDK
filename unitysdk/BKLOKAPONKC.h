#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BKLOKAPONKC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13777360)
#define BKLOKAPONKC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x137779E0)
#define BKLOKAPONKC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13777440)
#define BKLOKAPONKC__CTOR_OFFSET UNITYSDK_OFFSET(0x137778F0)

inline static constexpr unsigned int BKLOKAPONKC_TypeDefinitionIndex = 78970;

class BKLOKAPONKC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLOKAPONKC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLOKAPONKC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BKLOKAPONKC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLOKAPONKC_BNAEBGCGAEL_OFFSET))(this);
	}
};
