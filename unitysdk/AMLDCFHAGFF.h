#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define AMLDCFHAGFF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16523040)
#define AMLDCFHAGFF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16523360)
#define AMLDCFHAGFF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x165230D0)
#define AMLDCFHAGFF__CTOR_OFFSET UNITYSDK_OFFSET(0x165232C0)

inline static constexpr unsigned int AMLDCFHAGFF_TypeDefinitionIndex = 93549;

class AMLDCFHAGFF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMLDCFHAGFF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMLDCFHAGFF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AMLDCFHAGFF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMLDCFHAGFF_BNAEBGCGAEL_OFFSET))(this);
	}
};
