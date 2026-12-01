#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JODNDEEINPA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F26BF0)
#define JODNDEEINPA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F26AE0)
#define JODNDEEINPA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F26830)
#define JODNDEEINPA__CTOR_OFFSET UNITYSDK_OFFSET(0x18F26BE0)

inline static constexpr unsigned int JODNDEEINPA_TypeDefinitionIndex = 46753;

class JODNDEEINPA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x18
	::UnityEngine::GameObject* BIKDPFFMJEI; // 0x20
	::UnityEngine::GameObject* HDJGOHLCHEA; // 0x28
	::UnityEngine::GameObject* PEOGMILENEP; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x40
	::UnityEngine::GameObject* IHJOCGMLIHA; // 0x48
	::FBHGBBPGIDE* JGNNIEGFOFN; // 0x50
	::UnityEngine::GameObject* INOMOLKOJOA; // 0x58
	::UnityEngine::GameObject* GBHGFPHOIMO; // 0x60
	::UnityEngine::UI::Text* NHGLKMOLOCH; // 0x68
	::UnityEngine::GameObject* ALNICOFHCHE; // 0x70
	::UnityEngine::GameObject* IGDAKAKOIOO; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* PJDEEIOONKO; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JODNDEEINPA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JODNDEEINPA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JODNDEEINPA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JODNDEEINPA_OOMHGIGLFKE_OFFSET))(this);
	}
};
