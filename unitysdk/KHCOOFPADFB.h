#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace MoleMole::Config { class ConfigLoginCameraFovNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define KHCOOFPADFB_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1A6DBA40)
#define KHCOOFPADFB_EDCNENHBCFC_OFFSET UNITYSDK_OFFSET(0x1A6DBB20)
#define KHCOOFPADFB_FCMOHLNKBFK_OFFSET UNITYSDK_OFFSET(0x1A6DBB40)
#define KHCOOFPADFB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1A6DB450)
#define KHCOOFPADFB_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1A6DB990)
#define KHCOOFPADFB_NKMFGOFMCIN_OFFSET UNITYSDK_OFFSET(0x1A6DBA20)
#define KHCOOFPADFB_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1A6DB5D0)
#define KHCOOFPADFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6DB980)

inline static constexpr unsigned int KHCOOFPADFB_TypeDefinitionIndex = 72434;

class KHCOOFPADFB : public ::KPDPJOLFLOM
{
public:
	::Cinemachine::CinemachineVirtualCamera* BAJMLCMPFCD; // 0x28
	::MoleMole::Config::ConfigLoginCameraFovNode* NBMIGCOIMBO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHCOOFPADFB__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + KHCOOFPADFB_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHCOOFPADFB_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHCOOFPADFB_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Single NKMFGOFMCIN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KHCOOFPADFB_NKMFGOFMCIN_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + KHCOOFPADFB_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void EDCNENHBCFC(::System::Single ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KHCOOFPADFB_EDCNENHBCFC_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void FCMOHLNKBFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHCOOFPADFB_FCMOHLNKBFK_OFFSET))(this);
	}
};
