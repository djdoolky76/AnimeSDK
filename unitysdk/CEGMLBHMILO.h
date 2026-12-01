#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define CEGMLBHMILO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13941520)
#define CEGMLBHMILO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13941890)
#define CEGMLBHMILO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13941600)
#define CEGMLBHMILO__CTOR_OFFSET UNITYSDK_OFFSET(0x139417A0)

inline static constexpr unsigned int CEGMLBHMILO_TypeDefinitionIndex = 54305;

class CEGMLBHMILO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* GCCPNMPPOML; // 0x28
	::PALBHFKANAL_1<::System::Int32>* AEOLDLBIAME; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGMLBHMILO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGMLBHMILO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CEGMLBHMILO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGMLBHMILO_BNAEBGCGAEL_OFFSET))(this);
	}
};
