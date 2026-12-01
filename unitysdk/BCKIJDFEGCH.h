#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BCKIJDFEGCH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19961850)
#define BCKIJDFEGCH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x199616C0)
#define BCKIJDFEGCH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19961390)
#define BCKIJDFEGCH__CTOR_OFFSET UNITYSDK_OFFSET(0x19961840)

inline static constexpr unsigned int BCKIJDFEGCH_TypeDefinitionIndex = 73222;

class BCKIJDFEGCH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IKFIGOEIDIA; // 0x18
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x20
	::FBHGBBPGIDE* IHDFOICDAKG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DPFLECOAGKN; // 0x30
	::MoleMole::UIGeneralButtonController* LLKMOJFLNMH; // 0x38
	::FBHGBBPGIDE* JPJBAELCFDF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* CNNPLIJJLPH; // 0x48
	::FBHGBBPGIDE* BPPAAILNANN; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* PAFKODNOCFK; // 0x58
	::FBHGBBPGIDE* FGKNKHJJMNL; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x68
	::MoleMole::UIGeneralButtonController* BPEDIHBAJAC; // 0x70
	::FBHGBBPGIDE* CNJJJHBGOJB; // 0x78
	::FBHGBBPGIDE* KOBHMFNHNPP; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* PHEEKPPEBAH; // 0x88
	::FBHGBBPGIDE* JKHPALDFAGF; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* OEMAPHMAACK; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* IOIBGPHOKGL; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCKIJDFEGCH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCKIJDFEGCH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCKIJDFEGCH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCKIJDFEGCH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
