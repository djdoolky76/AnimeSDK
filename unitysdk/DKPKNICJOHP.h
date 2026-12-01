#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define DKPKNICJOHP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19652A60)
#define DKPKNICJOHP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19652D10)
#define DKPKNICJOHP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19652AF0)
#define DKPKNICJOHP__CTOR_OFFSET UNITYSDK_OFFSET(0x19652C70)

inline static constexpr unsigned int DKPKNICJOHP_TypeDefinitionIndex = 82264;

class DKPKNICJOHP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* EGOOCFIBKAD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKPKNICJOHP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKPKNICJOHP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DKPKNICJOHP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKPKNICJOHP_BNAEBGCGAEL_OFFSET))(this);
	}
};
