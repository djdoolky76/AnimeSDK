#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOMMGJNHJOP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x132F31B0)
#define MOMMGJNHJOP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x132F3060)
#define MOMMGJNHJOP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x132F2D60)
#define MOMMGJNHJOP__CTOR_OFFSET UNITYSDK_OFFSET(0x132F31A0)

inline static constexpr unsigned int MOMMGJNHJOP_TypeDefinitionIndex = 45480;

class MOMMGJNHJOP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x18
	::EBCLJGKEICM* LJNJLBAILFO; // 0x20
	::MonoUITableScrollV2* GDBKAJOOGNI; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DMKCKGMIMNF; // 0x30
	::EBCLJGKEICM* PKIAKIFFAAH; // 0x38
	::MoleMole::MonoGamepadModule* IMEMCLAFNLL; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DLLACPGBFAG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* IGMBIBANEEM; // 0x50
	::MonoUITableScrollV2* LHFIEBNOPDK; // 0x58
	::FBHGBBPGIDE* GAAFMDBEAKN; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* NNAJDIENGJH; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* PPDBLMFBEKA; // 0x70
	::EBCLJGKEICM* IONDFHEJMDK; // 0x78
	::EBCLJGKEICM* AMBFAAHDOKO; // 0x80
	::MoleMole::MonoGamepadModule* AFOLJKFMCKG; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* JHHMOIMHPND; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOMMGJNHJOP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOMMGJNHJOP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOMMGJNHJOP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOMMGJNHJOP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
