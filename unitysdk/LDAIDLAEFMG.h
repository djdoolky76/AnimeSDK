#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define LDAIDLAEFMG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A712E50)
#define LDAIDLAEFMG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A712D20)
#define LDAIDLAEFMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A712E40)

inline static constexpr unsigned int LDAIDLAEFMG_TypeDefinitionIndex = 66061;

class LDAIDLAEFMG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* OKEBAAMHPOO; // 0x18
	::UnityEngine::RectTransform* CGHFHBLKOCN; // 0x20
	::UnityEngine::GameObject* MADNEENKGHN; // 0x28
	::UnityEngine::RectTransform* OLJFLNMCLMI; // 0x30
	::UnityEngine::CanvasGroup* IMIOPFBADFO; // 0x38
	::UnityEngine::RectTransform* NLLHHEBLCHI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDAIDLAEFMG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDAIDLAEFMG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDAIDLAEFMG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
