#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define FGJLKMNMLCA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15728DE0)
#define FGJLKMNMLCA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15728C60)
#define FGJLKMNMLCA__CTOR_OFFSET UNITYSDK_OFFSET(0x15728DD0)

inline static constexpr unsigned int FGJLKMNMLCA_TypeDefinitionIndex = 96418;

class FGJLKMNMLCA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* EODAMHDKBNF; // 0x18
	::UnityEngine::GameObject* BLCKNKPOECN; // 0x20
	::UnityEngine::GameObject* MJOJFMMFFBG; // 0x28
	::UnityEngine::GameObject* HKFAECOIPMN; // 0x30
	::UnityEngine::GameObject* IEIMNFILEHE; // 0x38
	::JCDKDPFBJEG* ODJPPKDFDJO; // 0x40
	::UnityEngine::GameObject* DGJNNKFIGNH; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJLKMNMLCA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGJLKMNMLCA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGJLKMNMLCA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
