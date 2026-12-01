#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralActivityTagInfoWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class ContentSizeFitter; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define DDEDKBPPJFD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1042F380)
#define DDEDKBPPJFD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1042F2D0)
#define DDEDKBPPJFD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1042EFF0)
#define DDEDKBPPJFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1042F370)

inline static constexpr unsigned int DDEDKBPPJFD_TypeDefinitionIndex = 88606;

class DDEDKBPPJFD : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* DGDJJJCMKAM; // 0x18
	::UnityEngine::Transform* HDONHGAMBKB; // 0x20
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CKECNABFIPL; // 0x30
	::MonoUITableScrollV2* MPOCHJIDCEJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* CCDLBKBOLGM; // 0x48
	::EBCLJGKEICM* CEJLHIEMCBJ; // 0x50
	::MoleMole::MonoGamepadNavigatableList* BGLDAGGCFAJ; // 0x58
	::UnityEngine::Transform* DGGBIKKMKEP; // 0x60
	::MoleMole::MonoGamepadModule* NNIPEIKEKNG; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* MAJFKOBCKHI; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* MGBHABCDMJI; // 0x78
	::UnityEngine::UI::ContentSizeFitter* NGGHJNCJHEE; // 0x80
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralActivityTagInfoWidgetController*>* BGHPLKLHMJG; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* PFEDNGAACJE; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDEDKBPPJFD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDEDKBPPJFD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDEDKBPPJFD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDEDKBPPJFD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
