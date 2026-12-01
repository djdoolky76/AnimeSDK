#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define LPBKAJGLMPH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1AFD8540)
#define LPBKAJGLMPH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1AFD8B30)
#define LPBKAJGLMPH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1AFD8690)
#define LPBKAJGLMPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFD8A00)

inline static constexpr unsigned int LPBKAJGLMPH_TypeDefinitionIndex = 68463;

class LPBKAJGLMPH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* EFNBDAPEMEM; // 0x28
	::PALBHFKANAL_1<::System::Int32>* BEEIKNPGJME; // 0x30
	::PALBHFKANAL_1<::System::Int32>* ABICIJMHLOH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBKAJGLMPH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBKAJGLMPH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LPBKAJGLMPH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBKAJGLMPH_BNAEBGCGAEL_OFFSET))(this);
	}
};
