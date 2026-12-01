#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DIAGOBGIIPI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13269280)
#define DIAGOBGIIPI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x132695D0)
#define DIAGOBGIIPI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x132693C0)
#define DIAGOBGIIPI__CTOR_OFFSET UNITYSDK_OFFSET(0x132694B0)

inline static constexpr unsigned int DIAGOBGIIPI_TypeDefinitionIndex = 51373;

class DIAGOBGIIPI : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Single>* KPMMMAFIKAG; // 0x18
	::PALBHFKANAL_1<::System::Single>* HAIIHPCMOAB; // 0x20
	::PALBHFKANAL_1<::System::Single>* CDGNKKFMLMJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIAGOBGIIPI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIAGOBGIIPI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DIAGOBGIIPI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIAGOBGIIPI_BNAEBGCGAEL_OFFSET))(this);
	}
};
