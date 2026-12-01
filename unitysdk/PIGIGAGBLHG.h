#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PIGIGAGBLHG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16602010)
#define PIGIGAGBLHG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16601F60)
#define PIGIGAGBLHG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16601BE0)
#define PIGIGAGBLHG__CTOR_OFFSET UNITYSDK_OFFSET(0x16602000)

inline static constexpr unsigned int PIGIGAGBLHG_TypeDefinitionIndex = 40753;

class PIGIGAGBLHG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FFOEJNPPBDM; // 0x18
	::UnityEngine::GameObject* EEAAFBOIFHN; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* EKBLOCCBIKH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* AJKANKIIOOB; // 0x30
	::UnityEngine::RectTransform* MEHPJFPDOEJ; // 0x38
	::UnityEngine::GameObject* KHLGBBCGAAP; // 0x40
	::EBCLJGKEICM* BCNODCMCKGM; // 0x48
	::EBCLJGKEICM* BDKLNBNILKK; // 0x50
	::UnityEngine::RectTransform* OPIKJJHDJBJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* JJMEOIIMKPF; // 0x60
	::UnityEngine::GameObject* MDDPFFLJMNM; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* AECAINEBPLN; // 0x70
	::MoleMole::MonoGamepadNavigatableList* HONBDCEFIDH; // 0x78
	::MonoUITableScrollV2* DNDMODDNACJ; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* EMIBDDGDMLL; // 0x88
	::UnityEngine::GameObject* EGFCOHNOFNP; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* LHEIIKGLOOE; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* HPANHODCPME; // 0xA0
	::MonoUITableScrollV2* JKNKPKJKHAI; // 0xA8
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* OAMCJHDMCBM; // 0xB8
	::UnityEngine::UI::Extension::UILocalizationText* CIGPDGJKCBP; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGIGAGBLHG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIGIGAGBLHG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGIGAGBLHG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIGIGAGBLHG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
