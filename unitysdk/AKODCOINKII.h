#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace MoleMole::Config { class ConfigLoginCameraRotateNode; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define AKODCOINKII_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x14C47CB0)
#define AKODCOINKII_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14C476F0)
#define AKODCOINKII_KBNJPBACJIL_OFFSET UNITYSDK_OFFSET(0x14C47C00)
#define AKODCOINKII_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x14C47B70)
#define AKODCOINKII_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x14C47880)
#define AKODCOINKII__CTOR_OFFSET UNITYSDK_OFFSET(0x14C47B60)

inline static constexpr unsigned int AKODCOINKII_TypeDefinitionIndex = 51692;

class AKODCOINKII : public ::KPDPJOLFLOM
{
public:
	::Cinemachine::CinemachineVirtualCamera* BAJMLCMPFCD; // 0x28
	::MoleMole::Config::ConfigLoginCameraRotateNode* NBMIGCOIMBO; // 0x30
	::UnityEngine::Vector3 GADFFJJDENA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKODCOINKII__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + AKODCOINKII_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKODCOINKII_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKODCOINKII_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void KBNJPBACJIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKODCOINKII_KBNJPBACJIL_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + AKODCOINKII_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
