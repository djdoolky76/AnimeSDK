#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define GBFBFNBDILH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15D098F0)
#define GBFBFNBDILH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15D09C10)
#define GBFBFNBDILH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15D09980)
#define GBFBFNBDILH__CTOR_OFFSET UNITYSDK_OFFSET(0x15D09B70)

inline static constexpr unsigned int GBFBFNBDILH_TypeDefinitionIndex = 94166;

class GBFBFNBDILH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* IOEJCBELOAE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFBFNBDILH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFBFNBDILH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GBFBFNBDILH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFBFNBDILH_BNAEBGCGAEL_OFFSET))(this);
	}
};
