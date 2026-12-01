#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEHFABBBCBD.h"
#include "unitysdk/GEJKBHDMHBN.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/ProtoScript/NodeState.h"
#include "unitysdk/ProtoScript/NodeVisible.h"

class AJDNFEJLAOG;
class HINDPGCGDEA;
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MEIMPJAAIIM_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1B00D2C0)
#define MEIMPJAAIIM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1B00CC00)
#define MEIMPJAAIIM_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x1B00D230)
#define MEIMPJAAIIM_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1B00CD70)
#define MEIMPJAAIIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1B00D1E0)

inline static constexpr unsigned int MEIMPJAAIIM_TypeDefinitionIndex = 43845;

class MEIMPJAAIIM : public ::GEJKBHDMHBN
{
public:
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* OBPPKMBBCDJ; // 0x40
	::ProtoScript::NodeVisible PEFBAEDCDHM; // 0x48
	::DEHFABBBCBD PDILLLHMGMJ; // 0x4C
	::System::Int32 LCNIDFHKLEC; // 0x50
	::ProtoScript::NodeState GOPOHOGJDED; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIMPJAAIIM__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + MEIMPJAAIIM_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIMPJAAIIM_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIMPJAAIIM_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + MEIMPJAAIIM_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
