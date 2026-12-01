#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DGIPCHMAAPL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17C0BED0)
#define DGIPCHMAAPL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17C0BE00)
#define DGIPCHMAAPL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17C0BC10)
#define DGIPCHMAAPL__CTOR_OFFSET UNITYSDK_OFFSET(0x17C0BEC0)

inline static constexpr unsigned int DGIPCHMAAPL_TypeDefinitionIndex = 65728;

class DGIPCHMAAPL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* ABMLHIKLDJG; // 0x18
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x20
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGIPCHMAAPL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGIPCHMAAPL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGIPCHMAAPL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGIPCHMAAPL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
