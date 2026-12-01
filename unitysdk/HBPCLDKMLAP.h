#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define HBPCLDKMLAP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A3E4FE0)
#define HBPCLDKMLAP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A3E4EA0)
#define HBPCLDKMLAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3E4FD0)

inline static constexpr unsigned int HBPCLDKMLAP_TypeDefinitionIndex = 85157;

class HBPCLDKMLAP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* KHHPOKFINDL; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::MoleMole::MonoGamepadModule* OKOIDIIOEFE; // 0x28
	::UnityEngine::GameObject* HOEFJOKHILH; // 0x30
	::MoleMole::UIGeneralButtonController* CAKNGPCFBKE; // 0x38
	::MoleMole::MonoGamepadModule* LJIBCDBOMAA; // 0x40
	::MoleMole::MonoInputKey* EOEGNMKNGJC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPCLDKMLAP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HBPCLDKMLAP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HBPCLDKMLAP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
