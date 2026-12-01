#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GPDNDJNMJGA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13A305C0)
#define GPDNDJNMJGA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13A308D0)
#define GPDNDJNMJGA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13A30650)
#define GPDNDJNMJGA__CTOR_OFFSET UNITYSDK_OFFSET(0x13A30830)

inline static constexpr unsigned int GPDNDJNMJGA_TypeDefinitionIndex = 62339;

class GPDNDJNMJGA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* NLFBKDLKKNN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDNDJNMJGA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDNDJNMJGA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GPDNDJNMJGA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDNDJNMJGA_BNAEBGCGAEL_OFFSET))(this);
	}
};
