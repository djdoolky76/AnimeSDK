#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KLHNEAHGKPJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15948820)
#define KLHNEAHGKPJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15948AE0)
#define KLHNEAHGKPJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x159488B0)
#define KLHNEAHGKPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15948A40)

inline static constexpr unsigned int KLHNEAHGKPJ_TypeDefinitionIndex = 48912;

class KLHNEAHGKPJ : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHNEAHGKPJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHNEAHGKPJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KLHNEAHGKPJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHNEAHGKPJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
