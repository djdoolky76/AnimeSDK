#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoMaskSlider; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define JDOINJMOGGM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C22800)
#define JDOINJMOGGM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C226C0)
#define JDOINJMOGGM__CTOR_OFFSET UNITYSDK_OFFSET(0x14C227F0)

inline static constexpr unsigned int JDOINJMOGGM_TypeDefinitionIndex = 42726;

class JDOINJMOGGM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* NPNFMCDEIGA; // 0x18
	::UnityEngine::UI::Text* NJGHABMGABA; // 0x20
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x28
	::UnityEngine::UI::Text* LAFCCGECMKN; // 0x30
	::UnityEngine::UI::Text* DOCMCINLFDE; // 0x38
	::UnityEngine::UI::Text* GIKLLBKGOLG; // 0x40
	::MoleMole::MonoMaskSlider* LFIKJKAIKAM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDOINJMOGGM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDOINJMOGGM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDOINJMOGGM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
