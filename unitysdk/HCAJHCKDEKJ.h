#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace MoleMole::Config { class ConfigLoginCameraMoveNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define HCAJHCKDEKJ_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x188A6C80)
#define HCAJHCKDEKJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x188A6800)
#define HCAJHCKDEKJ_KBNJPBACJIL_OFFSET UNITYSDK_OFFSET(0x188A6D60)
#define HCAJHCKDEKJ_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x188A6E10)
#define HCAJHCKDEKJ_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x188A6990)
#define HCAJHCKDEKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x188A6C70)

inline static constexpr unsigned int HCAJHCKDEKJ_TypeDefinitionIndex = 54632;

class HCAJHCKDEKJ : public ::KPDPJOLFLOM
{
public:
	::Cinemachine::CinemachineVirtualCamera* BAJMLCMPFCD; // 0x28
	::MoleMole::Config::ConfigLoginCameraMoveNode* NBMIGCOIMBO; // 0x30
	::UnityEngine::Vector3 HGPMHHLBDIO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCAJHCKDEKJ__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + HCAJHCKDEKJ_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCAJHCKDEKJ_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + HCAJHCKDEKJ_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KBNJPBACJIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCAJHCKDEKJ_KBNJPBACJIL_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCAJHCKDEKJ_KHMNDICAJBP_OFFSET))(this);
	}
};
