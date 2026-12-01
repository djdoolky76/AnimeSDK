#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define HNIPHKKEMEN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15C0BDA0)
#define HNIPHKKEMEN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15C0C100)
#define HNIPHKKEMEN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15C0BE70)
#define HNIPHKKEMEN__CTOR_OFFSET UNITYSDK_OFFSET(0x15C0C010)

inline static constexpr unsigned int HNIPHKKEMEN_TypeDefinitionIndex = 45161;

class HNIPHKKEMEN : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* ENEKBHAGCDG; // 0x18
	::PALBHFKANAL_1<::System::Int32>* HJAEPEENNHB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNIPHKKEMEN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNIPHKKEMEN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HNIPHKKEMEN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNIPHKKEMEN_BNAEBGCGAEL_OFFSET))(this);
	}
};
