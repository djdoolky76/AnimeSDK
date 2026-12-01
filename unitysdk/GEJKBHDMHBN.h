#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPDPJOLFLOM.h"
#include "unitysdk/MoleMole/Config/ConfigSetSection_Order.h"

class AJDNFEJLAOG;
class FLIAIFKGEGI;
class HINDPGCGDEA;
class MDBEEJMAGHM;
class OGGKDMPGJAM;
namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace MoleMole::Config { class ConfigUIBaseScriptableAnimationNode; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System { class String; }

#define GEJKBHDMHBN_AOBJGPBOBPL_OFFSET UNITYSDK_OFFSET(0x12D8AA60)
#define GEJKBHDMHBN_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x12D8AB50)
#define GEJKBHDMHBN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x12D8A750)
#define GEJKBHDMHBN_KFPBIJLKDKK_OFFSET UNITYSDK_OFFSET(0x12D8A9B0)
#define GEJKBHDMHBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D8A960)
#define GEJKBHDMHBN__CTOR_OFFSET UNITYSDK_OFFSET(0x12D8A950)

inline static constexpr unsigned int GEJKBHDMHBN_TypeDefinitionIndex = 75344;

class GEJKBHDMHBN : public ::KPDPJOLFLOM
{
public:
	static ::System::String** StaticGet_IKEOBBKAPCN()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GEJKBHDMHBN_TypeDefinitionIndex)->GetStaticField(0x337F0);
	}
	static ::System::String** StaticGet_FEILFOBLICB()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GEJKBHDMHBN_TypeDefinitionIndex)->GetStaticField(0x337F8);
	}
	::MoleMole::UIHollowChessboard3DModelController* AJNEJJBNGCN; // 0x28
	::MDBEEJMAGHM* CLOJLBLEBDH; // 0x30
	::OGGKDMPGJAM* GIKHFCKHCCL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJKBHDMHBN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEJKBHDMHBN__CCTOR_OFFSET))();
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* OAODCHHOOOF, ::HINDPGCGDEA* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + GEJKBHDMHBN_KBMCCJFGBFI_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::FLIAIFKGEGI* KFPBIJLKDKK()
	{
		return ((::FLIAIFKGEGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJKBHDMHBN_KFPBIJLKDKK_OFFSET))(this);
	}

	::FLIAIFKGEGI* AOBJGPBOBPL(::MoleMole::Config::ConfigSetSection_Order CAMPKMNJCHI)
	{
		return ((::FLIAIFKGEGI*(*)(::PVOID, ::MoleMole::Config::ConfigSetSection_Order))((::PBYTE)hIl2Cpp + GEJKBHDMHBN_AOBJGPBOBPL_OFFSET))(this, CAMPKMNJCHI);
	}

	::System::Void DMFHPOFELKA(::MoleMole::Config::ConfigUIBaseScriptableAnimationNode* JHCNJMPAMGC, ::HINDPGCGDEA* HKHKMBJKEBI, ::MoleMole::Config::UISpecialNumGroup* JCDFFNBNOJL, ::AJDNFEJLAOG* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIBaseScriptableAnimationNode*, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + GEJKBHDMHBN_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
