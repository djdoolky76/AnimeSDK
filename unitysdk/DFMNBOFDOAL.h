#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UITrackIconSpecialWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define DFMNBOFDOAL_GANEFLLCPMH_OFFSET UNITYSDK_OFFSET(0x17656A20)
#define DFMNBOFDOAL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17656D00)
#define DFMNBOFDOAL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17656C00)
#define DFMNBOFDOAL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17656680)
#define DFMNBOFDOAL__CTOR_OFFSET UNITYSDK_OFFSET(0x17656CF0)

inline static constexpr unsigned int DFMNBOFDOAL_TypeDefinitionIndex = 64925;

class DFMNBOFDOAL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x18
	::FBHGBBPGIDE* FLCJJKAANGK; // 0x20
	::UnityEngine::GameObject* MADJDLPIDJB; // 0x28
	::UnityEngine::GameObject* HNFAODCJMNE; // 0x30
	::FBHGBBPGIDE* GKLPAEFGHIE; // 0x38
	::UnityEngine::GameObject* PDOCAHHNFMI; // 0x40
	::UnityEngine::Animation* EKBDJELJNFM; // 0x48
	::UnityEngine::GameObject* KGPBJOFCPDC; // 0x50
	::UnityEngine::RectTransform* PEALIFPAEEO; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x60
	::UnityEngine::GameObject* OFMCEHLEJBH; // 0x68
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UITrackIconSpecialWidgetController*>*>* IMBLLOHHJNK; // 0x70
	::UnityEngine::Animation* BHJKLAJFLLA; // 0x78
	::UnityEngine::GameObject* HKIAGKDNHBP; // 0x80
	::UnityEngine::Animation* JPBHGPFFJHO; // 0x88
	::UnityEngine::GameObject* OHHBJOBDHNK; // 0x90
	::FBHGBBPGIDE* LAHAMPAOGGO; // 0x98
	::UnityEngine::Animation* IEKPNCCKEDG; // 0xA0
	::FBHGBBPGIDE* PNBBNEBAAJH; // 0xA8
	::UnityEngine::UI::Text* GJAPGBMFMNI; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* MHCDDFOAALJ; // 0xB8
	::UnityEngine::Animation* KODJAAFLOHF; // 0xC0
	::UnityEngine::Animation* FOAEBJICAAM; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMNBOFDOAL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFMNBOFDOAL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMNBOFDOAL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFMNBOFDOAL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UITrackIconSpecialWidgetController*>*>* GANEFLLCPMH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UITrackIconSpecialWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFMNBOFDOAL_GANEFLLCPMH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
