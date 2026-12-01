#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define AJGNHIKKNIH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1381E350)
#define AJGNHIKKNIH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1381E290)
#define AJGNHIKKNIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1381E340)

inline static constexpr unsigned int AJGNHIKKNIH_TypeDefinitionIndex = 44440;

class AJGNHIKKNIH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* EPLKIDDDFIH; // 0x18
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJGNHIKKNIH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJGNHIKKNIH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJGNHIKKNIH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
