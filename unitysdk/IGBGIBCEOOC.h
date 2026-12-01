#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IGBGIBCEOOC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xD050980)
#define IGBGIBCEOOC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xD0508C0)
#define IGBGIBCEOOC__CTOR_OFFSET UNITYSDK_OFFSET(0xD050970)

inline static constexpr unsigned int IGBGIBCEOOC_TypeDefinitionIndex = 68414;

class IGBGIBCEOOC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IFPDBDBMBPB; // 0x18
	::UnityEngine::Transform* KKNENPOHNIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBGIBCEOOC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGBGIBCEOOC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGBGIBCEOOC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
