#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CJAIKHKHKKC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142BF310)
#define CJAIKHKHKKC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x142BF210)
#define CJAIKHKHKKC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142BF040)
#define CJAIKHKHKKC__CTOR_OFFSET UNITYSDK_OFFSET(0x142BF300)

inline static constexpr unsigned int CJAIKHKHKKC_TypeDefinitionIndex = 70215;

class CJAIKHKHKKC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x18
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x20
	::FBHGBBPGIDE* DENONNCELMM; // 0x28
	::FBHGBBPGIDE* DINDIDBDENM; // 0x30
	::FBHGBBPGIDE* OHKFAGHKBAE; // 0x38
	::FBHGBBPGIDE* FIKFMAHJFEJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAIKHKHKKC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJAIKHKHKKC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJAIKHKHKKC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAIKHKHKKC_OOMHGIGLFKE_OFFSET))(this);
	}
};
