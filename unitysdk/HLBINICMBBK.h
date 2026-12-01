#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define HLBINICMBBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C7112E0)
#define HLBINICMBBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C711200)
#define HLBINICMBBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7112D0)

inline static constexpr unsigned int HLBINICMBBK_TypeDefinitionIndex = 48258;

class HLBINICMBBK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JIDOBDCKBIB; // 0x18
	::UnityEngine::RectTransform* MDCHCAEFPIL; // 0x20
	::UnityEngine::GameObject* PHMCPFKDGOK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLBINICMBBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLBINICMBBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLBINICMBBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
