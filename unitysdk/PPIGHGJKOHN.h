#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define PPIGHGJKOHN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CF6D7F0)
#define PPIGHGJKOHN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CF6D730)
#define PPIGHGJKOHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF6D7E0)

inline static constexpr unsigned int PPIGHGJKOHN_TypeDefinitionIndex = 67894;

class PPIGHGJKOHN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* KDPFNHEAHCF; // 0x18
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIGHGJKOHN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPIGHGJKOHN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPIGHGJKOHN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
