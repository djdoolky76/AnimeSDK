#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define NLAEGGHMKIE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1201E6F0)
#define NLAEGGHMKIE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1201E870)
#define NLAEGGHMKIE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1201E780)
#define NLAEGGHMKIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1201E7D0)

inline static constexpr unsigned int NLAEGGHMKIE_TypeDefinitionIndex = 55994;

class NLAEGGHMKIE : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Int32>* MHDOKFLPDJC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAEGGHMKIE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAEGGHMKIE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NLAEGGHMKIE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAEGGHMKIE_BNAEBGCGAEL_OFFSET))(this);
	}
};
