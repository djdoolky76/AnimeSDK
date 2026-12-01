#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FOKJGMFDCPJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C7E5580)
#define FOKJGMFDCPJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C7E54B0)
#define FOKJGMFDCPJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C7E5130)
#define FOKJGMFDCPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7E5570)

inline static constexpr unsigned int FOKJGMFDCPJ_TypeDefinitionIndex = 81873;

class FOKJGMFDCPJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BCNODCMCKGM; // 0x18
	::MonoUITableScrollV2* JKNKPKJKHAI; // 0x20
	::MonoUITableScrollV2* OCCDLJGLMJP; // 0x28
	::UnityEngine::RectTransform* FEDAHPCNDMC; // 0x30
	::UnityEngine::GameObject* EEAAFBOIFHN; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NHGLMMKHHPA; // 0x40
	::UnityEngine::GameObject* KHLGBBCGAAP; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* LIGEOCACGID; // 0x50
	::UnityEngine::RectTransform* OPIKJJHDJBJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* AJKANKIIOOB; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* LHEIIKGLOOE; // 0x68
	::UnityEngine::GameObject* MDDPFFLJMNM; // 0x70
	::UnityEngine::RectTransform* GGGHHNEOLFL; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* HPANHODCPME; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* OAMCJHDMCBM; // 0x88
	::MoleMole::MonoGamepadNavigatableList* HONBDCEFIDH; // 0x90
	::MonoUITableScrollV2* DNDMODDNACJ; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* JJMEOIIMKPF; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* JPMILKINJCP; // 0xA8
	::UnityEngine::GameObject* BCGGCDDMFCP; // 0xB0
	::UnityEngine::GameObject* PCNEGPKLOFN; // 0xB8
	::MonoUITableScrollV2* EEMNAEEKDFC; // 0xC0
	::UnityEngine::RectTransform* MEHPJFPDOEJ; // 0xC8
	::UnityEngine::GameObject* EGFCOHNOFNP; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKJGMFDCPJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOKJGMFDCPJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKJGMFDCPJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOKJGMFDCPJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
