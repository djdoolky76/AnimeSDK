#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define BGPKAPCEKHB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13ABD010)
#define BGPKAPCEKHB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13ABCE50)
#define BGPKAPCEKHB__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABD000)

inline static constexpr unsigned int BGPKAPCEKHB_TypeDefinitionIndex = 46296;

class BGPKAPCEKHB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* NDJKJGFOGKA; // 0x18
	::UnityEngine::UI::Text* AGKHMNNJKOF; // 0x20
	::UnityEngine::GameObject* NIIGOJMFCPC; // 0x28
	::UnityEngine::RectTransform* DKBIDLPFKCK; // 0x30
	::UnityEngine::GameObject* GCFMFNCOFJA; // 0x38
	::UnityEngine::UI::Text* KMPLGDGIIJJ; // 0x40
	::UnityEngine::Transform* NMKBGCKHNND; // 0x48
	::UnityEngine::GameObject* DKABGFFFKIC; // 0x50
	::UnityEngine::UI::Text* DKMDJFICPOG; // 0x58
	::UnityEngine::Transform* FOOMLMLKGJK; // 0x60
	::UnityEngine::RectTransform* KHHPOKFINDL; // 0x68
	::UnityEngine::RectTransform* NNLCDGPEFEM; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPKAPCEKHB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BGPKAPCEKHB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BGPKAPCEKHB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
