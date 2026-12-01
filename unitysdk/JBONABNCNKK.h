#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class RawImage; }

#define JBONABNCNKK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15627B10)
#define JBONABNCNKK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15627A90)
#define JBONABNCNKK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x156278D0)
#define JBONABNCNKK__CTOR_OFFSET UNITYSDK_OFFSET(0x15627B00)

inline static constexpr unsigned int JBONABNCNKK_TypeDefinitionIndex = 46253;

class JBONABNCNKK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* COINACFOCON; // 0x18
	::UnityEngine::GameObject* LGIIGKBOHCO; // 0x20
	::UnityEngine::UI::RawImage* GGPBDAEPBFB; // 0x28
	::UnityEngine::CanvasGroup* PIGMJJNFBMA; // 0x30
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBONABNCNKK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBONABNCNKK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBONABNCNKK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBONABNCNKK_OOMHGIGLFKE_OFFSET))(this);
	}
};
