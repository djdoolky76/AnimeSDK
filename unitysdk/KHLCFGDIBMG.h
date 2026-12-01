#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define KHLCFGDIBMG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1813BCF0)
#define KHLCFGDIBMG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1813BF80)
#define KHLCFGDIBMG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1813BD80)
#define KHLCFGDIBMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1813BEE0)

inline static constexpr unsigned int KHLCFGDIBMG_TypeDefinitionIndex = 68162;

class KHLCFGDIBMG : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* AILFDCPBKAH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLCFGDIBMG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLCFGDIBMG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KHLCFGDIBMG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLCFGDIBMG_BNAEBGCGAEL_OFFSET))(this);
	}
};
