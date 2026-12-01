#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace MoleMole { class UIMiddleTip; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define OFHNPFIBLBM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15034DA0)
#define OFHNPFIBLBM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15035430)
#define OFHNPFIBLBM_GOACNBPPIDP_OFFSET UNITYSDK_OFFSET(0x15034EE0)
#define OFHNPFIBLBM_LNLGNJKNDBD_OFFSET UNITYSDK_OFFSET(0x150350F0)
#define OFHNPFIBLBM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15034DF0)
#define OFHNPFIBLBM_PPOFPJJGMEI_OFFSET UNITYSDK_OFFSET(0x15034E90)
#define OFHNPFIBLBM__CTOR_OFFSET UNITYSDK_OFFSET(0x15034ED0)

inline static constexpr unsigned int OFHNPFIBLBM_TypeDefinitionIndex = 54464;

class OFHNPFIBLBM : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFHNPFIBLBM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFHNPFIBLBM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OFHNPFIBLBM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void GOACNBPPIDP(::System::Int32 GGNOMFIIKCI)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + OFHNPFIBLBM_GOACNBPPIDP_OFFSET))(GGNOMFIIKCI);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFHNPFIBLBM_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Void PPOFPJJGMEI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OFHNPFIBLBM_PPOFPJJGMEI_OFFSET))();
	}

	static ::System::Void LNLGNJKNDBD(::System::Func_2<::MoleMole::UIMiddleTip*, ::System::Boolean>* FLECECGLAEC)
	{
		return ((::System::Void(*)(::System::Func_2<::MoleMole::UIMiddleTip*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + OFHNPFIBLBM_LNLGNJKNDBD_OFFSET))(FLECECGLAEC);
	}
};
