#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define BNGNPDBCPNI_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1402C030)
#define BNGNPDBCPNI_EMPEGKBBDNA_OFFSET UNITYSDK_OFFSET(0x1402BA90)
#define BNGNPDBCPNI_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1402BAA0)
#define BNGNPDBCPNI_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1402BF00)
#define BNGNPDBCPNI_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x1402BF90)
#define BNGNPDBCPNI_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1402BE80)
#define BNGNPDBCPNI_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1402BC20)
#define BNGNPDBCPNI__CTOR_OFFSET UNITYSDK_OFFSET(0x1402BEF0)

inline static constexpr unsigned int BNGNPDBCPNI_TypeDefinitionIndex = 66352;

class BNGNPDBCPNI : public ::KPDPJOLFLOM
{
public:
	::UnityEngine::GameObject* CPCNGFFCLGO; // 0x28
	::System::String* BBJFOEDDHGC; // 0x30
	::System::Boolean PDFIIOAPNIJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGNPDBCPNI__CTOR_OFFSET))(this);
	}

	::System::Boolean EMPEGKBBDNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGNPDBCPNI_EMPEGKBBDNA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + BNGNPDBCPNI_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGNPDBCPNI_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGNPDBCPNI_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGNPDBCPNI_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGNPDBCPNI_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + BNGNPDBCPNI_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
