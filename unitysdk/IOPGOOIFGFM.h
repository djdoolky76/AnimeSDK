#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IOPGOOIFGFM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16702250)
#define IOPGOOIFGFM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x167020D0)
#define IOPGOOIFGFM__CTOR_OFFSET UNITYSDK_OFFSET(0x16702240)

inline static constexpr unsigned int IOPGOOIFGFM_TypeDefinitionIndex = 44061;

class IOPGOOIFGFM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GDBJBIOGFDH; // 0x18
	::UnityEngine::GameObject* JDAAOLGNCKK; // 0x20
	::UnityEngine::RectTransform* BNMKBMMCDBA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CPBGMNGDMGK; // 0x38
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x40
	::UnityEngine::RectTransform* OGBGNBKBIGK; // 0x48
	::UnityEngine::RectTransform* CBCNGNMBCLN; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOPGOOIFGFM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOPGOOIFGFM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOPGOOIFGFM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
