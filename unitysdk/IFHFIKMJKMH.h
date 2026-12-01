#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define IFHFIKMJKMH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19D08430)
#define IFHFIKMJKMH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19D087D0)
#define IFHFIKMJKMH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19D084C0)
#define IFHFIKMJKMH__CTOR_OFFSET UNITYSDK_OFFSET(0x19D08730)

inline static constexpr unsigned int IFHFIKMJKMH_TypeDefinitionIndex = 55782;

class IFHFIKMJKMH : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* BOGNGBGDGIL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFHFIKMJKMH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFHFIKMJKMH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IFHFIKMJKMH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFHFIKMJKMH_BNAEBGCGAEL_OFFSET))(this);
	}
};
