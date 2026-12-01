#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PJJMBKFECBL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x192BACC0)
#define PJJMBKFECBL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x192BB0F0)
#define PJJMBKFECBL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x192BADA0)
#define PJJMBKFECBL__CTOR_OFFSET UNITYSDK_OFFSET(0x192BB000)

inline static constexpr unsigned int PJJMBKFECBL_TypeDefinitionIndex = 52866;

class PJJMBKFECBL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x28
	::PALBHFKANAL_1<::System::Single>* DBGGLOFDHJO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJMBKFECBL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJMBKFECBL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PJJMBKFECBL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJMBKFECBL_BNAEBGCGAEL_OFFSET))(this);
	}
};
