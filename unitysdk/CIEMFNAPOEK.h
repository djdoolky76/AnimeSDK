#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole::Config { class UIAchievementAnimConfig; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CIEMFNAPOEK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x199E0770)
#define CIEMFNAPOEK_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x199E0810)
#define CIEMFNAPOEK_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x199E06F0)
#define CIEMFNAPOEK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x199E0610)
#define CIEMFNAPOEK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x199E03B0)
#define CIEMFNAPOEK__CTOR_OFFSET UNITYSDK_OFFSET(0x199E0760)

inline static constexpr unsigned int CIEMFNAPOEK_TypeDefinitionIndex = 86950;

class CIEMFNAPOEK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KKCHIBCMJOM; // 0x18
	::UnityEngine::GameObject* FBPHMFJDNAA; // 0x20
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x28
	::UnityEngine::RectTransform* AGFBALDLKAG; // 0x30
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x40
	::MoleMole::Config::UIAchievementAnimConfig* KDBONEBICDI; // 0x48
	::UnityEngine::Animation* NNMGKCKLNBN; // 0x50
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x58
	::EBCLJGKEICM* PEGHNLBIAMO; // 0x60
	::UnityEngine::RectTransform* ABKLIBJMGOM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMFNAPOEK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CIEMFNAPOEK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + CIEMFNAPOEK_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CIEMFNAPOEK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMFNAPOEK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + CIEMFNAPOEK_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
