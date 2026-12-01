#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace MoleMole::Config { class ConfigLoginCameraMoveToPlayerNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define JAPGDBKJFNC_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x17848060)
#define JAPGDBKJFNC_EDCNENHBCFC_OFFSET UNITYSDK_OFFSET(0x17848040)
#define JAPGDBKJFNC_FCMOHLNKBFK_OFFSET UNITYSDK_OFFSET(0x17847F90)
#define JAPGDBKJFNC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17847330)
#define JAPGDBKJFNC_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x17848140)
#define JAPGDBKJFNC_NKMFGOFMCIN_OFFSET UNITYSDK_OFFSET(0x178481D0)
#define JAPGDBKJFNC_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x178474B0)
#define JAPGDBKJFNC__CTOR_OFFSET UNITYSDK_OFFSET(0x17847F80)

inline static constexpr unsigned int JAPGDBKJFNC_TypeDefinitionIndex = 94952;

class JAPGDBKJFNC : public ::KPDPJOLFLOM
{
public:
	::Cinemachine::CinemachineVirtualCamera* BAJMLCMPFCD; // 0x28
	::MoleMole::Config::ConfigLoginCameraMoveToPlayerNode* NBMIGCOIMBO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPGDBKJFNC__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + JAPGDBKJFNC_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPGDBKJFNC_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void FCMOHLNKBFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPGDBKJFNC_FCMOHLNKBFK_OFFSET))(this);
	}

	::System::Void EDCNENHBCFC(::System::Single ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JAPGDBKJFNC_EDCNENHBCFC_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + JAPGDBKJFNC_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPGDBKJFNC_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Single NKMFGOFMCIN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPGDBKJFNC_NKMFGOFMCIN_OFFSET))(this);
	}
};
