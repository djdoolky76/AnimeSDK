#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define GBBEIAFMMKN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14076870)
#define GBBEIAFMMKN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14077170)
#define GBBEIAFMMKN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14076D20)
#define GBBEIAFMMKN__CTOR_OFFSET UNITYSDK_OFFSET(0x14076D80)

inline static constexpr unsigned int GBBEIAFMMKN_TypeDefinitionIndex = 81130;

class GBBEIAFMMKN : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* HJHNJLEDCGL; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* NDHABDIPAJH; // 0x30
	::KELKHOPINGK_1<::System::Int32>* ONEFKJBGGDE; // 0x38
	::KELKHOPINGK_1<::System::Boolean>* MGLNEOENNCD; // 0x40
	::KELKHOPINGK_1<::System::Int32>* JPIAOOEBPAG; // 0x48
	::KELKHOPINGK_1<::System::Boolean>* HCELHDLGKGD; // 0x50
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* NCMKOBDEBPD; // 0x58
	::KELKHOPINGK_1<::System::Boolean>* JHBNHMNEMNB; // 0x60
	::KLEAOGNADDK* KBLMNBELIGF; // 0x68
	::KELKHOPINGK_1<::System::String*>* OOJKEHDIABH; // 0x70
	::CBLMHFEDBMB* OKKMOCDMKHF; // 0x78
	::KELKHOPINGK_1<::System::Boolean>* PIKONGIBOFA; // 0x80
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* JCCKMOKBGKL; // 0x88
	::KELKHOPINGK_1<::System::Int32>* BBOGKKFLJNH; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBEIAFMMKN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBEIAFMMKN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GBBEIAFMMKN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBEIAFMMKN_BNAEBGCGAEL_OFFSET))(this);
	}
};
