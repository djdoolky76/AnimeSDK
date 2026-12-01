#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class CircleCollider2D; }
namespace UnityEngine { class RectTransform; }

#define FHILGJDBINE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15CD88A0)
#define FHILGJDBINE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15CD8750)
#define FHILGJDBINE__CTOR_OFFSET UNITYSDK_OFFSET(0x15CD8890)

inline static constexpr unsigned int FHILGJDBINE_TypeDefinitionIndex = 85970;

class FHILGJDBINE : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* MFAIPDGGOJE; // 0x18
	::JCDKDPFBJEG* EFAJBFDCAOJ; // 0x20
	::UnityEngine::RectTransform* BNBGLECJHCH; // 0x28
	::UnityEngine::CircleCollider2D* FCPIJACNKMK; // 0x30
	::UnityEngine::CanvasGroup* EPOEPFCOKHL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHILGJDBINE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHILGJDBINE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHILGJDBINE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
