#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define LLEMNNEOLJL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13F585F0)
#define LLEMNNEOLJL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13F589A0)
#define LLEMNNEOLJL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13F58740)
#define LLEMNNEOLJL__CTOR_OFFSET UNITYSDK_OFFSET(0x13F58870)

inline static constexpr unsigned int LLEMNNEOLJL_TypeDefinitionIndex = 76699;

class LLEMNNEOLJL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Single>* MOIDNKJOKGK; // 0x28
	::PALBHFKANAL_1<::System::Single>* HBPDFNFKKLC; // 0x30
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEMNNEOLJL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEMNNEOLJL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LLEMNNEOLJL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEMNNEOLJL_BNAEBGCGAEL_OFFSET))(this);
	}
};
