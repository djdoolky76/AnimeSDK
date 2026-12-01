#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define PHGNMIHLDKB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C196C80)
#define PHGNMIHLDKB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C197070)
#define PHGNMIHLDKB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C196E30)
#define PHGNMIHLDKB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C196F30)

inline static constexpr unsigned int PHGNMIHLDKB_TypeDefinitionIndex = 78206;

class PHGNMIHLDKB : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* NHBKMPGLGJK; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::KELKHOPINGK_1<::System::Int32>* KCMMHOIBLCE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGNMIHLDKB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGNMIHLDKB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PHGNMIHLDKB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGNMIHLDKB_BNAEBGCGAEL_OFFSET))(this);
	}
};
