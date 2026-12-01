#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define DGKLHMDKFGA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x142FF4A0)
#define DGKLHMDKFGA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x142FF640)
#define DGKLHMDKFGA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x142FF4F0)
#define DGKLHMDKFGA__CTOR_OFFSET UNITYSDK_OFFSET(0x142FF630)

inline static constexpr unsigned int DGKLHMDKFGA_TypeDefinitionIndex = 73077;

class DGKLHMDKFGA : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKLHMDKFGA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKLHMDKFGA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DGKLHMDKFGA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKLHMDKFGA_BNAEBGCGAEL_OFFSET))(this);
	}
};
