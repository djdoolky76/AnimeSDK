#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MOMGEOGJOAN.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define KEBCGGFIHML_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C99ADB0)
#define KEBCGGFIHML_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C99B170)
#define KEBCGGFIHML_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C99AE90)
#define KEBCGGFIHML__CTOR_OFFSET UNITYSDK_OFFSET(0x1C99B080)

inline static constexpr unsigned int KEBCGGFIHML_TypeDefinitionIndex = 50808;

class KEBCGGFIHML : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Int32>* NLCHJMMJKOF; // 0x28
	::PALBHFKANAL_1<::MOMGEOGJOAN>* DHGFLGFLOEI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBCGGFIHML__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBCGGFIHML_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KEBCGGFIHML_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBCGGFIHML_BNAEBGCGAEL_OFFSET))(this);
	}
};
