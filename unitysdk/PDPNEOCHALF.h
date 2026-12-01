#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PDPNEOCHALF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x192A53E0)
#define PDPNEOCHALF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x192A5930)
#define PDPNEOCHALF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x192A5470)
#define PDPNEOCHALF__CTOR_OFFSET UNITYSDK_OFFSET(0x192A5890)

inline static constexpr unsigned int PDPNEOCHALF_TypeDefinitionIndex = 87732;

class PDPNEOCHALF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* EGIKCFONODF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPNEOCHALF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPNEOCHALF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PDPNEOCHALF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPNEOCHALF_BNAEBGCGAEL_OFFSET))(this);
	}
};
