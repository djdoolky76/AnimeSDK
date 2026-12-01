#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define DONFBFOPAJD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17083F40)
#define DONFBFOPAJD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x170840C0)
#define DONFBFOPAJD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17083F90)
#define DONFBFOPAJD__CTOR_OFFSET UNITYSDK_OFFSET(0x170840B0)

inline static constexpr unsigned int DONFBFOPAJD_TypeDefinitionIndex = 84676;

class DONFBFOPAJD : public ::IKCFHPCIPMH
{
public:
	// static const ::System::String* GNEHFOKAABH; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONFBFOPAJD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONFBFOPAJD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DONFBFOPAJD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONFBFOPAJD_BNAEBGCGAEL_OFFSET))(this);
	}
};
