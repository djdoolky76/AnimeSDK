#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define KIDNJLCLCBD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A6E3AD0)
#define KIDNJLCLCBD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A6E39C0)
#define KIDNJLCLCBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6E3AC0)

inline static constexpr unsigned int KIDNJLCLCBD_TypeDefinitionIndex = 53183;

class KIDNJLCLCBD : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x18
	::UnityEngine::GameObject* ACBOGNDCNFA; // 0x20
	::UnityEngine::Transform* AGFBALDLKAG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDNJLCLCBD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIDNJLCLCBD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIDNJLCLCBD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
