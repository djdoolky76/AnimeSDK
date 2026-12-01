#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JHHEBCOIGKO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DA5820)
#define JHHEBCOIGKO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14DA56C0)
#define JHHEBCOIGKO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DA52C0)
#define JHHEBCOIGKO__CTOR_OFFSET UNITYSDK_OFFSET(0x14DA5810)

inline static constexpr unsigned int JHHEBCOIGKO_TypeDefinitionIndex = 82404;

class JHHEBCOIGKO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* OKBNIBJNPHK; // 0x18
	::UnityEngine::GameObject* GNEEGKBADEE; // 0x20
	::UnityEngine::GameObject* CHOOEIADKJA; // 0x28
	::UnityEngine::Animator* NKKJJLABFDI; // 0x30
	::FBHGBBPGIDE* GEAKJJPPIKJ; // 0x38
	::FBHGBBPGIDE* MHPCMEFHEKD; // 0x40
	::UnityEngine::GameObject* NNLHJIPLLGL; // 0x48
	::UnityEngine::GameObject* GALFJCKMJNF; // 0x50
	::FBHGBBPGIDE* IIMFCAKANOG; // 0x58
	::UnityEngine::GameObject* MJKJPOJCOKJ; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* EGHDHADPDIE; // 0x68
	::UnityEngine::GameObject* KHLBHGLMJJC; // 0x70
	::FBHGBBPGIDE* LMFJHGKLFNO; // 0x78
	::UnityEngine::GameObject* GDLEKBAHMFK; // 0x80
	::UnityEngine::GameObject* GBDGFMIMLGH; // 0x88
	::FBHGBBPGIDE* BIDDIOADLHC; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* KIAAEMEEIBH; // 0x98
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* FIPHNFLKHEK; // 0xA0
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0xA8
	::UnityEngine::GameObject* DELABHIDDKJ; // 0xB0
	::UnityEngine::GameObject* IOJALBEBAHL; // 0xB8
	::UnityEngine::GameObject* HOMECKEDPHF; // 0xC0
	::UnityEngine::GameObject* CMPNOJNNMPE; // 0xC8
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0xD0
	::UnityEngine::UI::Extension::UILocalizationText* DMOPJJFNNBB; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHEBCOIGKO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHHEBCOIGKO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHHEBCOIGKO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHEBCOIGKO_OOMHGIGLFKE_OFFSET))(this);
	}
};
