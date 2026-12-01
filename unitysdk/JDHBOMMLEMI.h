#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define JDHBOMMLEMI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x148645A0)
#define JDHBOMMLEMI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14864750)
#define JDHBOMMLEMI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14864630)
#define JDHBOMMLEMI__CTOR_OFFSET UNITYSDK_OFFSET(0x148646B0)

inline static constexpr unsigned int JDHBOMMLEMI_TypeDefinitionIndex = 59821;

class JDHBOMMLEMI : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* JAKOHIJNEAJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHBOMMLEMI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHBOMMLEMI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JDHBOMMLEMI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHBOMMLEMI_BNAEBGCGAEL_OFFSET))(this);
	}
};
