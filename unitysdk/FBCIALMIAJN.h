#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define FBCIALMIAJN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19A6D670)
#define FBCIALMIAJN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19A6D990)
#define FBCIALMIAJN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19A6D750)
#define FBCIALMIAJN__CTOR_OFFSET UNITYSDK_OFFSET(0x19A6D8A0)

inline static constexpr unsigned int FBCIALMIAJN_TypeDefinitionIndex = 70403;

class FBCIALMIAJN : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* FGAIPOOLCAE; // 0x28
	::PALBHFKANAL_1<::System::Int32>* AFAPIJJIADN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCIALMIAJN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCIALMIAJN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FBCIALMIAJN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCIALMIAJN_BNAEBGCGAEL_OFFSET))(this);
	}
};
