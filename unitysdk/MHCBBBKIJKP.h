#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class ImgTextSkillParser; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MHCBBBKIJKP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D9F8800)
#define MHCBBBKIJKP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D9F8630)
#define MHCBBBKIJKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9F87F0)

inline static constexpr unsigned int MHCBBBKIJKP_TypeDefinitionIndex = 96274;

class MHCBBBKIJKP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* PIKIKGPJJFA; // 0x18
	::UnityEngine::GameObject* DDLADILHDFN; // 0x20
	::UnityEngine::UI::Text* GLMFGFOPPBP; // 0x28
	::UnityEngine::GameObject* MBBOEMIEBNJ; // 0x30
	::UnityEngine::UI::Text* CFPDBOMKJJP; // 0x38
	::UnityEngine::UI::Text* JNGMKJIIELH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* AHJIAKHIICP; // 0x48
	::UnityEngine::UI::Text* PCCDFBJOFMO; // 0x50
	::UnityEngine::GameObject* KNKGMPIHIKO; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* NLMFAIBNNJB; // 0x60
	::UnityEngine::Transform* LMMGJFJLCEI; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* ICKOIGALEDE; // 0x70
	::MoleMole::ImgTextSkillParser* JAOKODECAGF; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHCBBBKIJKP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHCBBBKIJKP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHCBBBKIJKP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
