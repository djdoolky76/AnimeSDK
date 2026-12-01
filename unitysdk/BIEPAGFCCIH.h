#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define BIEPAGFCCIH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18193A60)
#define BIEPAGFCCIH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x181938D0)
#define BIEPAGFCCIH__CTOR_OFFSET UNITYSDK_OFFSET(0x18193A50)

inline static constexpr unsigned int BIEPAGFCCIH_TypeDefinitionIndex = 67400;

class BIEPAGFCCIH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* LKMDNPJJGKC; // 0x18
	::UnityEngine::Transform* FLINEAHDBIB; // 0x20
	::UnityEngine::Transform* IAGPJEJPPED; // 0x28
	::UnityEngine::Transform* CJEOGCDDKNJ; // 0x30
	::UnityEngine::Transform* BBNNMINJHCA; // 0x38
	::UnityEngine::Transform* NKAOOAMILBD; // 0x40
	::UnityEngine::Animation* DBFICCFPEPG; // 0x48
	::UnityEngine::Transform* JNKCIJCHOCD; // 0x50
	::UnityEngine::Transform* KEHCPLCCONO; // 0x58
	::UnityEngine::Transform* NCLIODAMLOG; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEPAGFCCIH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIEPAGFCCIH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIEPAGFCCIH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
