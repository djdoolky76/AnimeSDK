#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NGOKKEICPJF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15215070)
#define NGOKKEICPJF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15214EF0)
#define NGOKKEICPJF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15214BF0)
#define NGOKKEICPJF__CTOR_OFFSET UNITYSDK_OFFSET(0x15215060)

inline static constexpr unsigned int NGOKKEICPJF_TypeDefinitionIndex = 57548;

class NGOKKEICPJF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IIHKFFBMNGA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IKPFOPGOIAD; // 0x20
	::UnityEngine::RectTransform* LNPBGODGAAM; // 0x28
	::MonoUITableScrollV2* JAFBGBIGEMK; // 0x30
	::UnityEngine::Transform* FFMFEBODBNG; // 0x38
	::UnityEngine::Transform* EOBHJNIANAJ; // 0x40
	::EBCLJGKEICM* PKGFPCIBDHD; // 0x48
	::EBCLJGKEICM* DKOLHACGMKH; // 0x50
	::EBCLJGKEICM* OKJCIPDKBGL; // 0x58
	::UnityEngine::Transform* LEHPDAJBBOG; // 0x60
	::UnityEngine::Transform* DCJCICLIIMH; // 0x68
	::EBCLJGKEICM* OLLCGMOLLAI; // 0x70
	::UnityEngine::Transform* IIBHJOAILKI; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* KBGFFGBILDG; // 0x80
	::EBCLJGKEICM* EDFIHEPCIPH; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* CIFLLMLNPIE; // 0x90
	::EBCLJGKEICM* OHLOOHOCCEA; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGOKKEICPJF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGOKKEICPJF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGOKKEICPJF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGOKKEICPJF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
