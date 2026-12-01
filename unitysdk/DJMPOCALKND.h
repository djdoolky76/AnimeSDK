#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define DJMPOCALKND_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1964AFC0)
#define DJMPOCALKND_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1964B140)
#define DJMPOCALKND_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1964B050)
#define DJMPOCALKND__CTOR_OFFSET UNITYSDK_OFFSET(0x1964B0A0)

inline static constexpr unsigned int DJMPOCALKND_TypeDefinitionIndex = 87092;

class DJMPOCALKND : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* FOKDOCHFLMF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJMPOCALKND__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJMPOCALKND_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DJMPOCALKND_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJMPOCALKND_BNAEBGCGAEL_OFFSET))(this);
	}
};
