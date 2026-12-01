#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class RawImage; }

#define HOHPCFIAILF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x188DD480)
#define HOHPCFIAILF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x188DD380)
#define HOHPCFIAILF__CTOR_OFFSET UNITYSDK_OFFSET(0x188DD470)

inline static constexpr unsigned int HOHPCFIAILF_TypeDefinitionIndex = 94668;

class HOHPCFIAILF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::RawImage* GGPBDAEPBFB; // 0x18
	::UnityEngine::CanvasGroup* KKNENPOHNIM; // 0x20
	::UnityEngine::GameObject* COINACFOCON; // 0x28
	::UnityEngine::GameObject* LGIIGKBOHCO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHPCFIAILF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HOHPCFIAILF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HOHPCFIAILF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
