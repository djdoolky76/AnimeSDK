#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define HIDLNIANJAC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C70BB20)
#define HIDLNIANJAC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C70BE50)
#define HIDLNIANJAC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C70BC60)
#define HIDLNIANJAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C70BD30)

inline static constexpr unsigned int HIDLNIANJAC_TypeDefinitionIndex = 46011;

class HIDLNIANJAC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* HAIIHPCMOAB; // 0x18
	::KELKHOPINGK_1<::System::Int32>* KPMMMAFIKAG; // 0x20
	::PALBHFKANAL_1<::System::Int32>* CDGNKKFMLMJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDLNIANJAC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDLNIANJAC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HIDLNIANJAC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDLNIANJAC_BNAEBGCGAEL_OFFSET))(this);
	}
};
