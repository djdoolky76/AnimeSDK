#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LCIGICLCMOJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1975B0E0)
#define LCIGICLCMOJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1975B010)
#define LCIGICLCMOJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1975ADD0)
#define LCIGICLCMOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1975B0D0)

inline static constexpr unsigned int LCIGICLCMOJ_TypeDefinitionIndex = 77150;

class LCIGICLCMOJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x18
	::UnityEngine::RectTransform* CAMDJBBCHHM; // 0x20
	::EBCLJGKEICM* PGALCGEAKLE; // 0x28
	::UnityEngine::RectTransform* CPELJNELJFP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x38
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x40
	::UnityEngine::GameObject* LFLNEMJIACI; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x50
	::EBCLJGKEICM* FAABEHPDLLC; // 0x58
	::EBCLJGKEICM* MKPOOLFMDIO; // 0x60
	::MoleMole::MonoGamepadCustomList* GNNCMNDGCJE; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIGICLCMOJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCIGICLCMOJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIGICLCMOJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCIGICLCMOJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
