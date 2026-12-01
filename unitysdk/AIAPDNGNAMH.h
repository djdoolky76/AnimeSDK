#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
class OGGKDMPGJAM;
class PJGMCPGBHDG;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace MoleMole::HollowChessboard { class HollowEntity; }

#define AIAPDNGNAMH_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1D11B8D0)
#define AIAPDNGNAMH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1D11B630)
#define AIAPDNGNAMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D11B8C0)

inline static constexpr unsigned int AIAPDNGNAMH_TypeDefinitionIndex = 94579;

class AIAPDNGNAMH : public ::KPDPJOLFLOM
{
public:
	::MoleMole::HollowChessboard::HollowEntity* GJPFGBPKNGJ; // 0x28
	::PJGMCPGBHDG* AEKNLEELAIJ; // 0x30
	::OGGKDMPGJAM* GIKHFCKHCCL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAPDNGNAMH__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + AIAPDNGNAMH_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + AIAPDNGNAMH_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
