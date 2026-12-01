#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define BCFLIOPIADP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19960F30)
#define BCFLIOPIADP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19961300)
#define BCFLIOPIADP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19961070)
#define BCFLIOPIADP__CTOR_OFFSET UNITYSDK_OFFSET(0x19961200)

inline static constexpr unsigned int BCFLIOPIADP_TypeDefinitionIndex = 93402;

class BCFLIOPIADP : public ::JAIDAAPFAGC
{
public:
	// static const ::System::String* KPDBMAAIEIC; // 0x0
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* NMAPMABOMIM; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFLIOPIADP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFLIOPIADP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BCFLIOPIADP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFLIOPIADP_BNAEBGCGAEL_OFFSET))(this);
	}
};
