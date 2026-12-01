#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define NPEIOGHBIJD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12911FB0)
#define NPEIOGHBIJD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12911EF0)
#define NPEIOGHBIJD__CTOR_OFFSET UNITYSDK_OFFSET(0x12911FA0)

inline static constexpr unsigned int NPEIOGHBIJD_TypeDefinitionIndex = 46996;

class NPEIOGHBIJD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* OPCIJEBKLIK; // 0x18
	::UnityEngine::GameObject* ACBOGNDCNFA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPEIOGHBIJD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPEIOGHBIJD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPEIOGHBIJD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
