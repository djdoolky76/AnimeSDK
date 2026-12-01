#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoGeneralLevelUpConfig;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }

#define NCCKNCJFGAH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14FDC8D0)
#define NCCKNCJFGAH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14FDC730)
#define NCCKNCJFGAH__CTOR_OFFSET UNITYSDK_OFFSET(0x14FDC8C0)

inline static constexpr unsigned int NCCKNCJFGAH_TypeDefinitionIndex = 57504;

class NCCKNCJFGAH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* DLAEFJKKJDO; // 0x18
	::UnityEngine::RectTransform* DCDMEMGNCNA; // 0x20
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x28
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MLLJCEELIDA; // 0x30
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* OBJKBCHDNNO; // 0x38
	::MonoGeneralLevelUpConfig* LJCBHDIOOEK; // 0x40
	::UnityEngine::GameObject* CHEMNBKEABI; // 0x48
	::UnityEngine::UI::Text* LJIAJLGLBID; // 0x50
	::UnityEngine::Animation* KKDGDLEJEGH; // 0x58
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x60
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCKNCJFGAH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCCKNCJFGAH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCCKNCJFGAH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
