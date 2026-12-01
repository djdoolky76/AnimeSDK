#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define GIPJODGMPBH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13013FD0)
#define GIPJODGMPBH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x130142A0)
#define GIPJODGMPBH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13014020)
#define GIPJODGMPBH__CTOR_OFFSET UNITYSDK_OFFSET(0x13014290)

inline static constexpr unsigned int GIPJODGMPBH_TypeDefinitionIndex = 95536;

class GIPJODGMPBH : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPJODGMPBH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPJODGMPBH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GIPJODGMPBH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPJODGMPBH_BNAEBGCGAEL_OFFSET))(this);
	}
};
