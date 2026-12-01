#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define CJAFKOKPCFC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x184A95F0)
#define CJAFKOKPCFC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x184A9880)
#define CJAFKOKPCFC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x184A9680)
#define CJAFKOKPCFC__CTOR_OFFSET UNITYSDK_OFFSET(0x184A97E0)

inline static constexpr unsigned int CJAFKOKPCFC_TypeDefinitionIndex = 75780;

class CJAFKOKPCFC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* ADDJDLPJOPK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAFKOKPCFC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAFKOKPCFC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CJAFKOKPCFC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAFKOKPCFC_BNAEBGCGAEL_OFFSET))(this);
	}
};
