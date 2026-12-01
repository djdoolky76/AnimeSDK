#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoLayoutElementProcessor;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIOnlinePlayerItemWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define ONBPAJOFBBB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x143EBF70)
#define ONBPAJOFBBB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x143EBE70)
#define ONBPAJOFBBB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x143EBBD0)
#define ONBPAJOFBBB__CTOR_OFFSET UNITYSDK_OFFSET(0x143EBF60)

inline static constexpr unsigned int ONBPAJOFBBB_TypeDefinitionIndex = 84694;

class ONBPAJOFBBB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LIMJNPOHOAJ; // 0x18
	::FBHGBBPGIDE* MGCNNGPIPDL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DEFCEHLPIPL; // 0x28
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x30
	::UnityEngine::RectTransform* LEMLAAJMDEC; // 0x38
	::MonoLayoutElementProcessor* EPPIHAGFIBL; // 0x40
	::UnityEngine::RectTransform* ICFKMABEHLA; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIOnlinePlayerItemWidgetController*>* HDFIMKIBJBL; // 0x50
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* BLAHFGEANOJ; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UIOnlinePlayerItemWidgetController*>* IFLIMJDFBBI; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONBPAJOFBBB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONBPAJOFBBB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONBPAJOFBBB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONBPAJOFBBB_OOMHGIGLFKE_OFFSET))(this);
	}
};
