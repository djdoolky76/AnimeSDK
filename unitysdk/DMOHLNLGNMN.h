#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define DMOHLNLGNMN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12EF0AA0)
#define DMOHLNLGNMN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12EF0D30)
#define DMOHLNLGNMN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12EF0B30)
#define DMOHLNLGNMN__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF0C90)

inline static constexpr unsigned int DMOHLNLGNMN_TypeDefinitionIndex = 50123;

class DMOHLNLGNMN : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* MNNGNJJFFMI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOHLNLGNMN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOHLNLGNMN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DMOHLNLGNMN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOHLNLGNMN_BNAEBGCGAEL_OFFSET))(this);
	}
};
