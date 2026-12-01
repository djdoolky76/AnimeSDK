#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define OJCHFEOCIID_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14A5BB00)
#define OJCHFEOCIID_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14A5BDD0)
#define OJCHFEOCIID_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14A5BB90)
#define OJCHFEOCIID__CTOR_OFFSET UNITYSDK_OFFSET(0x14A5BD30)

inline static constexpr unsigned int OJCHFEOCIID_TypeDefinitionIndex = 84000;

class OJCHFEOCIID : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* LGBPADGKKDC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCHFEOCIID__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCHFEOCIID_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OJCHFEOCIID_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCHFEOCIID_BNAEBGCGAEL_OFFSET))(this);
	}
};
