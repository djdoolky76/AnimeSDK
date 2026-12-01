#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CCMLCAGJMKK_DICCLBLECDI_OFFSET UNITYSDK_OFFSET(0x17BC35F0)
#define CCMLCAGJMKK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BC38A0)
#define CCMLCAGJMKK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BC3740)
#define CCMLCAGJMKK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BC3380)
#define CCMLCAGJMKK__CTOR_OFFSET UNITYSDK_OFFSET(0x17BC3890)

inline static constexpr unsigned int CCMLCAGJMKK_TypeDefinitionIndex = 48794;

class CCMLCAGJMKK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FGMNONNMPFJ; // 0x18
	::EBCLJGKEICM* PGGKDGLMJEO; // 0x20
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x28
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x30
	::UnityEngine::RectTransform* CPELJNELJFP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* APKFKKIEAEN; // 0x40
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x48
	::MoleMole::MonoGamepadCustomList* GNNCMNDGCJE; // 0x50
	::UnityEngine::UI::Text* HCKIECDHLOK; // 0x58
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* DCNJMLGINJD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMLCAGJMKK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCMLCAGJMKK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCMLCAGJMKK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* DICCLBLECDI(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCMLCAGJMKK_DICCLBLECDI_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMLCAGJMKK_OOMHGIGLFKE_OFFSET))(this);
	}
};
