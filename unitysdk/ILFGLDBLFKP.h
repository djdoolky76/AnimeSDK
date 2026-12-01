#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/GEJKBHDMHBN.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole { class UIHollowMainPageController; }
namespace MoleMole::Config { class ConfigChessboardUiPostProcess; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ILFGLDBLFKP_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x18B6F740)
#define ILFGLDBLFKP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18B6ECC0)
#define ILFGLDBLFKP_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x18B6F750)
#define ILFGLDBLFKP_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x18B6F7E0)
#define ILFGLDBLFKP_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x18B6F4C0)
#define ILFGLDBLFKP_NECBPLJMDID_OFFSET UNITYSDK_OFFSET(0x18B6F880)
#define ILFGLDBLFKP_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x18B6EE50)
#define ILFGLDBLFKP__CTOR_OFFSET UNITYSDK_OFFSET(0x18B6F6C0)

inline static constexpr unsigned int ILFGLDBLFKP_TypeDefinitionIndex = 65532;

class ILFGLDBLFKP : public ::GEJKBHDMHBN
{
public:
	::System::Collections::Generic::List_1<::Foundation::Coroutine::CoroutineHandle>* INNKBJKPMMF; // 0x40
	::MoleMole::UIHollowMainPageController* HPGFOGOCKGP; // 0x48
	::MoleMole::Config::ConfigChessboardUiPostProcess* JHGIBLBPCCG; // 0x50
	::System::Single GKLKFKFMECH; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILFGLDBLFKP__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + ILFGLDBLFKP_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILFGLDBLFKP_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILFGLDBLFKP_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + ILFGLDBLFKP_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILFGLDBLFKP_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILFGLDBLFKP_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void NECBPLJMDID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILFGLDBLFKP_NECBPLJMDID_OFFSET))(this);
	}
};
