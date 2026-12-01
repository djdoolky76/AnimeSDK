#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define BADIADNEMON_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1D154510)
#define BADIADNEMON_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1D1548A0)
#define BADIADNEMON_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1D1545F0)
#define BADIADNEMON__CTOR_OFFSET UNITYSDK_OFFSET(0x1D154790)

inline static constexpr unsigned int BADIADNEMON_TypeDefinitionIndex = 91710;

class BADIADNEMON : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* CBJNDANFJDA; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BADIADNEMON__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BADIADNEMON_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BADIADNEMON_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BADIADNEMON_BNAEBGCGAEL_OFFSET))(this);
	}
};
