#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define HIKOMPNPIHL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xCFFE500)
#define HIKOMPNPIHL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xCFFE8A0)
#define HIKOMPNPIHL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xCFFE590)
#define HIKOMPNPIHL__CTOR_OFFSET UNITYSDK_OFFSET(0xCFFE800)

inline static constexpr unsigned int HIKOMPNPIHL_TypeDefinitionIndex = 70002;

class HIKOMPNPIHL : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* IKKEIFIOAFN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKOMPNPIHL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKOMPNPIHL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HIKOMPNPIHL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKOMPNPIHL_BNAEBGCGAEL_OFFSET))(this);
	}
};
