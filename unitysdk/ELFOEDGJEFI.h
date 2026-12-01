#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define ELFOEDGJEFI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x154D1090)
#define ELFOEDGJEFI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x154D15A0)
#define ELFOEDGJEFI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x154D1360)
#define ELFOEDGJEFI__CTOR_OFFSET UNITYSDK_OFFSET(0x154D13C0)

inline static constexpr unsigned int ELFOEDGJEFI_TypeDefinitionIndex = 96892;

class ELFOEDGJEFI : public ::IKCFHPCIPMH
{
public:
	::CBLMHFEDBMB* NOMKHGCHNEJ; // 0x28
	::CBLMHFEDBMB* CCMBGNJPDAB; // 0x30
	::KLEAOGNADDK* LHDBCNMANFI; // 0x38
	::CBLMHFEDBMB* BFDKFGCOMGL; // 0x40
	::CBLMHFEDBMB* EODPLNINPPH; // 0x48
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x50
	::CBLMHFEDBMB* NHMOKOFGCCO; // 0x58
	::CBLMHFEDBMB* DNJHFOIIEMM; // 0x60
	::KELKHOPINGK_1<::System::String*>* OOJKEHDIABH; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELFOEDGJEFI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELFOEDGJEFI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ELFOEDGJEFI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELFOEDGJEFI_BNAEBGCGAEL_OFFSET))(this);
	}
};
