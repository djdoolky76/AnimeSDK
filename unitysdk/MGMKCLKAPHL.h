#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MGMKCLKAPHL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1425CE70)
#define MGMKCLKAPHL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1425D0F0)
#define MGMKCLKAPHL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1425CF00)
#define MGMKCLKAPHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1425D050)

inline static constexpr unsigned int MGMKCLKAPHL_TypeDefinitionIndex = 53994;

class MGMKCLKAPHL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* EMBICNOJAAE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGMKCLKAPHL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGMKCLKAPHL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MGMKCLKAPHL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGMKCLKAPHL_BNAEBGCGAEL_OFFSET))(this);
	}
};
