#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHPJIOHLFKL.h"
#include "unitysdk/DOBPKCEPKGD.h"
#include "unitysdk/EJDMABABGCD.h"
#include "unitysdk/EPLELEMFEJJ.h"
#include "unitysdk/ICGAFFHBGDB.h"
#include "unitysdk/IIMCBNKLBBM.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::MiniGame::TartarusHounds::View { class ViewEntityGame; }

#define AAIJOLFEPHL_AHDKHMLLKKO_OFFSET UNITYSDK_OFFSET(0x1799EF80)
#define AAIJOLFEPHL_AKLELIMLPJA_OFFSET UNITYSDK_OFFSET(0x1799E1F0)
#define AAIJOLFEPHL_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1799DF50)
#define AAIJOLFEPHL_LIOGJFJKMMM_OFFSET UNITYSDK_OFFSET(0x1799EDA0)
#define AAIJOLFEPHL_MNOJLCABHFN_OFFSET UNITYSDK_OFFSET(0x1799EAF0)
#define AAIJOLFEPHL_PDPLMPLHMPL_OFFSET UNITYSDK_OFFSET(0x1799E460)
#define AAIJOLFEPHL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1799DC60)
#define AAIJOLFEPHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1799E100)

inline static constexpr unsigned int AAIJOLFEPHL_TypeDefinitionIndex = 92047;

class AAIJOLFEPHL : public ::System::Object
{
public:
	::MoleMole::MiniGame::TartarusHounds::View::ViewEntityGame* DMLJCGMFHFP; // 0x10
	::ICGAFFHBGDB KLFCBINIBGH; // 0x18
	::System::Single EMFAILJICNI; // 0x24
	::BHPJIOHLFKL KABCHDPHCNJ; // 0x28
	::DOBPKCEPKGD MBIPFAFKHBK; // 0x34
	::System::Single FBKFCLLEEIN; // 0x40
	::EPLELEMFEJJ HNBGKNHGINF; // 0x44
	::EJDMABABGCD ABFOGIHDOBK; // 0x50
	::System::Boolean GAOGECPEFKM; // 0x5C
	::System::Byte _padding0[0x3];
	::IIMCBNKLBBM ODLOPHCCMGH; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIJOLFEPHL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIJOLFEPHL_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AAIJOLFEPHL_HGIHKAMDCAO_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void AKLELIMLPJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIJOLFEPHL_AKLELIMLPJA_OFFSET))(this);
	}

	::System::Boolean MNOJLCABHFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIJOLFEPHL_MNOJLCABHFN_OFFSET))(this);
	}

	::System::Boolean LIOGJFJKMMM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIJOLFEPHL_LIOGJFJKMMM_OFFSET))(this);
	}

	::System::Void PDPLMPLHMPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIJOLFEPHL_PDPLMPLHMPL_OFFSET))(this);
	}

	::System::Void AHDKHMLLKKO(::System::Boolean OOAGBGINJJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AAIJOLFEPHL_AHDKHMLLKKO_OFFSET))(this, OOAGBGINJJL);
	}
};
