#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define ONECDOOCIGD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17B4F960)
#define ONECDOOCIGD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17B4FC70)
#define ONECDOOCIGD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17B4FAA0)
#define ONECDOOCIGD__CTOR_OFFSET UNITYSDK_OFFSET(0x17B4FB70)

inline static constexpr unsigned int ONECDOOCIGD_TypeDefinitionIndex = 64576;

class ONECDOOCIGD : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::String*>* NLCMGEKKLFM; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONECDOOCIGD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONECDOOCIGD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ONECDOOCIGD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONECDOOCIGD_BNAEBGCGAEL_OFFSET))(this);
	}
};
