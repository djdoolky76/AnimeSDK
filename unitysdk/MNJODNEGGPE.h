#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MNJODNEGGPE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1429E9D0)
#define MNJODNEGGPE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1429ECF0)
#define MNJODNEGGPE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1429EA60)
#define MNJODNEGGPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1429EC50)

inline static constexpr unsigned int MNJODNEGGPE_TypeDefinitionIndex = 47322;

class MNJODNEGGPE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJODNEGGPE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJODNEGGPE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MNJODNEGGPE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJODNEGGPE_BNAEBGCGAEL_OFFSET))(this);
	}
};
