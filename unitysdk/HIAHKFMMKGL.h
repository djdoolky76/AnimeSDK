#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define HIAHKFMMKGL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19CD4140)
#define HIAHKFMMKGL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19CD4080)
#define HIAHKFMMKGL__CTOR_OFFSET UNITYSDK_OFFSET(0x19CD4130)

inline static constexpr unsigned int HIAHKFMMKGL_TypeDefinitionIndex = 73908;

class HIAHKFMMKGL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* ENOABPMEECK; // 0x18
	::UnityEngine::RectTransform* PDEMEOHPHFE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIAHKFMMKGL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIAHKFMMKGL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIAHKFMMKGL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
