#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define GALBNOEGOON_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C7E8AC0)
#define GALBNOEGOON_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C7E9660)
#define GALBNOEGOON_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C7E8C10)
#define GALBNOEGOON__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7E9530)

inline static constexpr unsigned int GALBNOEGOON_TypeDefinitionIndex = 89731;

class GALBNOEGOON : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* BKEEJEKIIFB; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* EABMMNANACB; // 0x30
	::PALBHFKANAL_1<::System::Int32>* JJIKNENOFKH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALBNOEGOON__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALBNOEGOON_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GALBNOEGOON_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALBNOEGOON_BNAEBGCGAEL_OFFSET))(this);
	}
};
