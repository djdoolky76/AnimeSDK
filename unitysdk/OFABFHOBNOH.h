#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;

#define OFABFHOBNOH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1413EEE0)
#define OFABFHOBNOH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1413F090)
#define OFABFHOBNOH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1413EF70)
#define OFABFHOBNOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1413EFD0)

inline static constexpr unsigned int OFABFHOBNOH_TypeDefinitionIndex = 59667;

class OFABFHOBNOH : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFABFHOBNOH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFABFHOBNOH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OFABFHOBNOH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFABFHOBNOH_BNAEBGCGAEL_OFFSET))(this);
	}
};
