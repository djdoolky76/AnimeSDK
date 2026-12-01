#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GAFEEJFOMJA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16061500)
#define GAFEEJFOMJA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16061BA0)
#define GAFEEJFOMJA_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x16061720)
#define GAFEEJFOMJA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x160616B0)
#define GAFEEJFOMJA__CTOR_OFFSET UNITYSDK_OFFSET(0x16061A10)

inline static constexpr unsigned int GAFEEJFOMJA_TypeDefinitionIndex = 44723;

class GAFEEJFOMJA : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* AHJNGOMBOMI; // 0x28
	::PALBHFKANAL_1<::System::Single>* FICFLCMCNAG; // 0x30
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x38
	::PALBHFKANAL_1<::System::Int32>* FMGAEJGKPIB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFEEJFOMJA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFEEJFOMJA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GAFEEJFOMJA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFEEJFOMJA_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GAFEEJFOMJA_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
