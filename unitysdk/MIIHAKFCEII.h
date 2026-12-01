#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define MIIHAKFCEII_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1276BA40)
#define MIIHAKFCEII_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1276BD70)
#define MIIHAKFCEII_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1276BAD0)
#define MIIHAKFCEII__CTOR_OFFSET UNITYSDK_OFFSET(0x1276BCD0)

inline static constexpr unsigned int MIIHAKFCEII_TypeDefinitionIndex = 49693;

class MIIHAKFCEII : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* IMNLKPOBJBL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIIHAKFCEII__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIIHAKFCEII_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MIIHAKFCEII_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIIHAKFCEII_BNAEBGCGAEL_OFFSET))(this);
	}
};
