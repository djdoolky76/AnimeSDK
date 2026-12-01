#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGuideUIConfig; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BLHPJDGFKCL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14021AC0)
#define BLHPJDGFKCL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x140219D0)
#define BLHPJDGFKCL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14021770)
#define BLHPJDGFKCL__CTOR_OFFSET UNITYSDK_OFFSET(0x14021AB0)

inline static constexpr unsigned int BLHPJDGFKCL_TypeDefinitionIndex = 49455;

class BLHPJDGFKCL : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGuideUIConfig* HBJOMBHDEDL; // 0x18
	::UnityEngine::RectTransform* IPHHCANBEHE; // 0x20
	::UnityEngine::Animation* DJIKCNHOJJC; // 0x28
	::UnityEngine::CanvasGroup* HEDEOMKMHJP; // 0x30
	::FBHGBBPGIDE* ECPFLHPBJCJ; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* JELFLFKBJNH; // 0x48
	::UnityEngine::RectTransform* LPFMAJODABO; // 0x50
	::UnityEngine::RectTransform* CEDHKPOKMKM; // 0x58
	::UnityEngine::UI::Text* ILMGFJCFNOC; // 0x60
	::UnityEngine::Animation* GCOKMDCEKNE; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLHPJDGFKCL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLHPJDGFKCL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLHPJDGFKCL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLHPJDGFKCL_OOMHGIGLFKE_OFFSET))(this);
	}
};
