#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEJKBHDMHBN.h"
#include "unitysdk/MoleMole/Config/ConfigChessboardCameraMoveNode_ChessboardCameraMoveType.h"
#include "unitysdk/MoleMole/Config/ConfigSetSection_Order.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole { class UIHollowMainPageController; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define FKGKOJGCJEF_AOMHNNPJIKN_OFFSET UNITYSDK_OFFSET(0x1405FCC0)
#define FKGKOJGCJEF_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1405FDE0)
#define FKGKOJGCJEF_EJMMOJEEKLF_OFFSET UNITYSDK_OFFSET(0x1405DA30)
#define FKGKOJGCJEF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1405D800)
#define FKGKOJGCJEF_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1405FD50)
#define FKGKOJGCJEF_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1405DA70)
#define FKGKOJGCJEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1405FC70)

inline static constexpr unsigned int FKGKOJGCJEF_TypeDefinitionIndex = 76315;

class FKGKOJGCJEF : public ::GEJKBHDMHBN
{
public:
	::System::String* FBOIIPDEOOM; // 0x40
	::MoleMole::UIHollowMainPageController* HPGFOGOCKGP; // 0x48
	::System::String* MIGBENALCAK; // 0x50
	::UnityEngine::AnimationCurve* GILAPCOBMNJ; // 0x58
	::UnityEngine::Vector3 HJFFIECMBHH; // 0x60
	::MoleMole::Vector2Int MIBJNOKEBPO; // 0x6C
	::System::Single FPIDPJGABJI; // 0x74
	::MoleMole::Config::ConfigSetSection_Order LLFLPGJOMKD; // 0x78
	::System::Boolean KGMHBDFDJIA; // 0x7C
	::System::Boolean DKEHPJFNOCE; // 0x7D
	::System::Boolean JKFFOHKFDID; // 0x7E
	::System::Boolean MNJBEKMCGAO; // 0x7F
	::MoleMole::Config::ConfigChessboardCameraMoveNode_ChessboardCameraMoveType JOHIGBNJNPP; // 0x80
	::UnityEngine::Vector3 CGMKIOFCNAK; // 0x84

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGKOJGCJEF__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + FKGKOJGCJEF_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Boolean EJMMOJEEKLF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGKOJGCJEF_EJMMOJEEKLF_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGKOJGCJEF_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Boolean AOMHNNPJIKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGKOJGCJEF_AOMHNNPJIKN_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGKOJGCJEF_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + FKGKOJGCJEF_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
