#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;

#define LMNIBGHBONL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16562210)
#define LMNIBGHBONL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16562550)
#define LMNIBGHBONL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x165622A0)
#define LMNIBGHBONL__CTOR_OFFSET UNITYSDK_OFFSET(0x16562490)

inline static constexpr unsigned int LMNIBGHBONL_TypeDefinitionIndex = 80627;

class LMNIBGHBONL : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* MHJDMJCHCHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNIBGHBONL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNIBGHBONL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LMNIBGHBONL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNIBGHBONL_BNAEBGCGAEL_OFFSET))(this);
	}
};
