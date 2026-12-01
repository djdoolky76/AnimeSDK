#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define CJGHKCKMJCA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1297C010)
#define CJGHKCKMJCA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1297C2E0)
#define CJGHKCKMJCA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1297C0A0)
#define CJGHKCKMJCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1297C240)

inline static constexpr unsigned int CJGHKCKMJCA_TypeDefinitionIndex = 59622;

class CJGHKCKMJCA : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* GHECFHGIFMH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGHKCKMJCA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGHKCKMJCA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CJGHKCKMJCA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGHKCKMJCA_BNAEBGCGAEL_OFFSET))(this);
	}
};
