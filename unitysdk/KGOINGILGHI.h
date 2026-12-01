#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define KGOINGILGHI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19EFF530)
#define KGOINGILGHI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19EFF860)
#define KGOINGILGHI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19EFF670)
#define KGOINGILGHI__CTOR_OFFSET UNITYSDK_OFFSET(0x19EFF740)

inline static constexpr unsigned int KGOINGILGHI_TypeDefinitionIndex = 43179;

class KGOINGILGHI : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int64>* HAIIHPCMOAB; // 0x18
	::KELKHOPINGK_1<::System::Int64>* KPMMMAFIKAG; // 0x20
	::PALBHFKANAL_1<::System::Int64>* CDGNKKFMLMJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOINGILGHI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOINGILGHI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KGOINGILGHI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOINGILGHI_BNAEBGCGAEL_OFFSET))(this);
	}
};
