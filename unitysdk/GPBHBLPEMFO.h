#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define GPBHBLPEMFO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13BB0010)
#define GPBHBLPEMFO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13BB02E0)
#define GPBHBLPEMFO_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x13BB0110)
#define GPBHBLPEMFO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13BB00A0)
#define GPBHBLPEMFO__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB0240)

inline static constexpr unsigned int GPBHBLPEMFO_TypeDefinitionIndex = 66198;

class GPBHBLPEMFO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* NLAKJCADDAK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPBHBLPEMFO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPBHBLPEMFO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GPBHBLPEMFO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPBHBLPEMFO_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GPBHBLPEMFO_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
