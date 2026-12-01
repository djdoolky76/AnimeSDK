#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define DDDIACPIBBI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17059F00)
#define DDDIACPIBBI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17059E60)
#define DDDIACPIBBI__CTOR_OFFSET UNITYSDK_OFFSET(0x17059EF0)

inline static constexpr unsigned int DDDIACPIBBI_TypeDefinitionIndex = 79458;

class DDDIACPIBBI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KGALKFDFAGC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDIACPIBBI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDDIACPIBBI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDDIACPIBBI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
