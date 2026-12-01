#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define FGLLHACFFMA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17EC1C80)
#define FGLLHACFFMA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17EC1D40)
#define FGLLHACFFMA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17EC1CD0)
#define FGLLHACFFMA__CTOR_OFFSET UNITYSDK_OFFSET(0x17EC1D30)

inline static constexpr unsigned int FGLLHACFFMA_TypeDefinitionIndex = 55633;

class FGLLHACFFMA : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLLHACFFMA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLLHACFFMA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FGLLHACFFMA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLLHACFFMA_BNAEBGCGAEL_OFFSET))(this);
	}
};
