#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define KBFCPJJBIDK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19EF8130)
#define KBFCPJJBIDK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19EF8030)
#define KBFCPJJBIDK__CTOR_OFFSET UNITYSDK_OFFSET(0x19EF8120)

inline static constexpr unsigned int KBFCPJJBIDK_TypeDefinitionIndex = 91284;

class KBFCPJJBIDK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* ABKLIBJMGOM; // 0x18
	::MoleMole::MonoGamepadCustomList* KPOOKBALOJM; // 0x20
	::UnityEngine::Transform* LACCMNJFJMA; // 0x28
	::UnityEngine::RectTransform* ODIJIEHCGEC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFCPJJBIDK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBFCPJJBIDK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBFCPJJBIDK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
