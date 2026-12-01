#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PNDLJDCOHBE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D0DA6B0)
#define PNDLJDCOHBE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D0DA570)
#define PNDLJDCOHBE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D0DA2B0)
#define PNDLJDCOHBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0DA6A0)

inline static constexpr unsigned int PNDLJDCOHBE_TypeDefinitionIndex = 77326;

class PNDLJDCOHBE : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IMBFNHAKNCC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x20
	::FBHGBBPGIDE* IBAGMDCOJHH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MEKBNDFGPOL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BCOIMNODCBA; // 0x38
	::MoleMole::UIGeneralButtonController* HHOAHBFGAOF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x48
	::EBCLJGKEICM* BOIADFEDDMJ; // 0x50
	::UnityEngine::GameObject* FMBHAJDIBFH; // 0x58
	::UnityEngine::GameObject* FMKAFJHCBMF; // 0x60
	::UnityEngine::Transform* KKNENPOHNIM; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* BDKGGPAEOAN; // 0x70
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x78
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDLJDCOHBE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNDLJDCOHBE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDLJDCOHBE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNDLJDCOHBE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
