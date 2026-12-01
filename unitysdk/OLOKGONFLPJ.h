#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OLOKGONFLPJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x143EA740)
#define OLOKGONFLPJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x143EA640)
#define OLOKGONFLPJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x143EA3D0)
#define OLOKGONFLPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x143EA730)

inline static constexpr unsigned int OLOKGONFLPJ_TypeDefinitionIndex = 76961;

class OLOKGONFLPJ : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KPFIAAMDEMH; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::CanvasGroup* HAEKBCNCIDA; // 0x28
	::JCDKDPFBJEG* NPGGIMAGHMM; // 0x30
	::FBHGBBPGIDE* BDIJBKKLMIA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* CDEAOJDKMJD; // 0x40
	::UnityEngine::RectTransform* MJCIBOIAEHI; // 0x48
	::FBHGBBPGIDE* GAFEJMBDDBB; // 0x50
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOKGONFLPJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLOKGONFLPJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLOKGONFLPJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOKGONFLPJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
