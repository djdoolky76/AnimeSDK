#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HIMJKJHHJNG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18C16D70)
#define HIMJKJHHJNG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18C16CC0)
#define HIMJKJHHJNG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18C16AD0)
#define HIMJKJHHJNG__CTOR_OFFSET UNITYSDK_OFFSET(0x18C16D60)

inline static constexpr unsigned int HIMJKJHHJNG_TypeDefinitionIndex = 43433;

class HIMJKJHHJNG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::JCDKDPFBJEG* KOJDKOGNOCA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KCOAMMGFIAG; // 0x30
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x38
	::UnityEngine::GameObject* PHBPJAFNIOM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIMJKJHHJNG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIMJKJHHJNG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIMJKJHHJNG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIMJKJHHJNG_OOMHGIGLFKE_OFFSET))(this);
	}
};
