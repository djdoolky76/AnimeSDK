#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define NPDKMELBBAL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1081D250)
#define NPDKMELBBAL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1081D570)
#define NPDKMELBBAL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1081D2E0)
#define NPDKMELBBAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1081D4D0)

inline static constexpr unsigned int NPDKMELBBAL_TypeDefinitionIndex = 84664;

class NPDKMELBBAL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDKMELBBAL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDKMELBBAL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NPDKMELBBAL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDKMELBBAL_BNAEBGCGAEL_OFFSET))(this);
	}
};
